// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CAEA0;
struct Object_1434CAEA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};

extern char g_0000000148205C20[];   // 0x0000000148205C20
void sub_00000001434A7EE0(void*, int);   // 0x00000001434A7EE0
int sub_00000001434A8370(void*);   // 0x00000001434A8370

// 0x00000001434CAEA0
void* sub_00000001434CAEA0(Object_1434CAEA0* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = (nArg2 + 0xECCCCBE) * 37;
    sub_00000001434A7EE0(pArg1, nLocal1 + sub_00000001434A8370(pArg3));
    pArg1->p00 = g_0000000148205C20;
    pArg1->n18 = nArg2;
    pArg1->p20 = pArg3;
    return pArg1;
}
