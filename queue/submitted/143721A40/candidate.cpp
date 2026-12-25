// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143725520;
struct Object_143721A40;
struct Object_143721A40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
};

void sub_0000000143720DA0(void*, void*);   // 0x0000000143720DA0
void sub_0000000143720F30(void*);   // 0x0000000143720F30
void* sub_00000001437251E0(void*);   // 0x00000001437251E0
void sub_0000000143725520(Object_143725520*, int, void*);   // 0x0000000143725520

// 0x0000000143721A40
void* sub_0000000143721A40(Object_143721A40* pArg1, int nArg2, void* pArg3)
{
    sub_0000000143720F30(&pArg1->n00);
    pArg1->n08 = -0x55443323;
    pArg1->n0C = nArg2;
    void* pLocal1 = &pArg1->n10;
    sub_0000000143720DA0(pLocal1, 0);
    sub_0000000143725520((Object_143725520*)pArg1, nArg2, sub_00000001437251E0(pArg3));
    return pArg1;
}
