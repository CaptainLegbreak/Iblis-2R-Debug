"""What tools/match.py refuses before it compiles: real assembler, not names that look like it."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from match import forbidden


class Forbidden(unittest.TestCase):
    def test_refused(self):
        for text, what in (('__asm { nop }', '__asm'), ('_emit 0x90', '_emit'), ('__emit 0x90', '_emit'), ('\t_emit\t0x90', '_emit'),
                           ('{_emit 0x90}', '_emit'), ('#pragma optimize("", off)', '#pragma optimize'),
                           ('__declspec(naked) void f()', '__declspec(naked)'), ('#pragma code_seg(".x")', '#pragma code_seg'),
                           ('#pragma section(".x")', '#pragma section')):
            if what:
                self.assertIn(what, forbidden(text), text)

    def test_names(self):
        for text in ('sljit_emit_op2(compiler, SLJIT_ADD, dst, 0);', 'static int sljit_emit_op_flags(void)', 'int emit_byte;', 'signal_emit();'):
            self.assertEqual(forbidden(text), [], text)


if __name__ == '__main__':
    unittest.main()
