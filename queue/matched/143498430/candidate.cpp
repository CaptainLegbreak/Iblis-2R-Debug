// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434B5960;
struct Object_143498430;
struct Object_143498430
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};

extern void const* g_00000001481F3048;   // 0x00000001481F3048
int sub_0000000143403A10(void*);   // 0x0000000143403A10
void* sub_00000001434B5960(Object_1434B5960*, int, int);   // 0x00000001434B5960

// 0x0000000143498430
void* sub_0000000143498430(Object_143498430* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg4;
    sub_00000001434B5960((Object_1434B5960*)pArg1, pArg2 ? (nArg3 >= 0 ? nArg3 : sub_0000000143403A10(pArg2)) : 0, nLocal1);
    pArg1->p00 = (void*)(&g_00000001481F3048);
    pArg1->p18 = pArg2;
    return pArg1;
}
