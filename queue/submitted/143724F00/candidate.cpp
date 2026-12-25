// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143724F00;
struct Object_143724F00
{
    void* p00;                          // 0x00
};

bool sub_00000001437231B0(void**);   // 0x00000001437231B0
void sub_0000000143724FA0(void*);   // 0x0000000143724FA0
void* sub_0000000143725440();   // 0x0000000143725440

// 0x0000000143724F00
void sub_0000000143724F00(Object_143724F00* pArg1)
{
    if (sub_00000001437231B0((void**)pArg1))
    {
        sub_0000000143724FA0(pArg1->p00);
        pArg1->p00 = sub_0000000143725440();
    }
}
