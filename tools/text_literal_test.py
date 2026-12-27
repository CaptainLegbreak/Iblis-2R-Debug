"""String literals: compared through their terminator, wide ones too, and never accepted as a stand-in for a data table.
Needs neither the compiler nor the program."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import match
from match import BASE, Comparer, Mismatch, text_length, text_tables


def wide(s):
    return (s + '\0').encode('utf-16le')


class Img:
    def __init__(self, data):
        self.d = data

    def read(self, rva, n):
        return self.d[rva:rva + n].ljust(n, b'\0')


class Obj:
    def __init__(self, data):
        self.sec = dict(data=data, ch=0x40, relocs=[], name='.data')

    def extent(self, sym):
        return self.sec, 0, len(self.sec['data'])


def judge(ours, original):
    c = Comparer.__new__(Comparer)
    c.img, c.obj, c.notes = Img(original), Obj(ours), []
    c.is_section_sym = lambda sym: False
    try:
        c.data(dict(name='$SG5', sec=1, value=0), BASE, 0)
        return True
    except Mismatch:
        return False


class Literals(unittest.TestCase):
    def test_length(self):
        for text in (b'\0', b'k\0', b'kernel\0', wide('ker'), wide('kernel32.dll'), wide('a\u0436')):
            for pad in range(0, 9):
                self.assertEqual(text_length(text + b'\0' * pad), len(text), (text, pad))

    def test_whole_texts_pass(self):
        for text in (b'\0', b'k\0', b'kernel\0', wide('k'), wide('ker'), wide('kernel32.dll'), wide('\u0416\u0436')):
            self.assertTrue(judge(text + b'\0\0', text + b'\0\0\0\0Next'), text)
            self.assertTrue(judge(text, text + b'\0\0'), text)
        self.assertTrue(judge(b'kernel\0', b'kernel\0Next'))      # packed: nothing between two texts
        self.assertTrue(judge(wide('ker'), wide('ker') + b'Next'))

    def test_beginnings_fail(self):
        full = wide('kernel32.dll')
        for ours in (b'k\0', b'k\0\0\0', wide('k'), wide('ke'), wide('kernel32')):
            self.assertFalse(judge(ours, full), ours)

    def test_binary_text(self):
        blob = b'\n\x0eitem.proto\x12\x00\x1a\x02\x08\x00\x22\x04\x00\x01\x02\x03name\0'      # a descriptor: narrow, with zeros inside
        self.assertEqual(text_length(blob + b'\0\0'), len(blob))
        self.assertTrue(judge(blob + b'\0', blob + b'\x04'))

    def test_data_behind_a_text(self):
        for ours, original in ((b'\0', b'\0\0\x80\x3f'), (b'\0', b'\0\x71\x03\x40\x01'), (b'\0', bytes(range(16))), (b'\r\0', b'\r\0\x04\x80')):
            self.assertFalse(judge(ours, original), original)
        self.assertTrue(judge(b'\0', b'\0percent\0'))            # packed texts
        self.assertTrue(judge(b'\0', b'\0\0\0\0\x01\x02'))       # the next object, behind the alignment
        self.assertTrue(judge(b'k\0', b'k\0\0\0\x80\x3f'))

    def test_tables(self):
        for src in ('return ((int*)((void*)""))[i];', 'p = (Object_1*)((Object_2*)(void*)"" + (q->n00));', 'f(&((Object_1*)(void*)"<")[n + 0]);',
                    'x = ((const float *)"\\t")[2];', 'g((int*)(void*)"any" + n);', 'n = ((unsigned short*)((void*)""))[n];',
                    'n = ((Object_1*)(void*)"")->n04;', 't = *(Object_1*)(void*)"";', 't = *((Object_1*)(void*)"");'):
            self.assertEqual(len(text_tables(src)), 1, src)

    def test_no_tables(self):
        for src in ('f((void*)"abc");', 'n = f((Object_1*)(void*)"abc") + 1;', 'n = f((Object_1*)(void*)"abc")->n04;', 'c = ((char*)(void*)"abc")[i];',
                    'c = "abc"[i];', 'c = ((unsigned short*)L"abc")[i];', '// ((int*)(void*)"")[i]', 'f("((int*)(void*)x)[i]");',
                    'f((Object_1*)(void*)"a", b + 1);', '#include "a.h"', '*(Object_1*)(void*)&t = *(Object_1*)(void*)"username";'):
            self.assertEqual(text_tables(src), [], src)


if __name__ == '__main__':
    unittest.main()
