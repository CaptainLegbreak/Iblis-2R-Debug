// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143747380;
struct Object_143747380
{
    void* p00;                          // 0x00
};

void sub_00000001437472E0(void*);   // 0x00000001437472E0
void sub_0000000143747550(void*, void*);   // 0x0000000143747550
void sub_0000000143747640(void*, void*, unsigned short);   // 0x0000000143747640
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143747B00(void*, void*);   // 0x0000000143747B00

// 0x0000000143747380
void sub_0000000143747380(Object_143747380* pArg1, void* n, unsigned short c)
{
    sub_00000001437472E0(pArg1);
    sub_0000000143747B00(pArg1, n);
    sub_0000000143747640(pArg1->p00, n, c);
    sub_0000000143747550(pArg1, n);
}
