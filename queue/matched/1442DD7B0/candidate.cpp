// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442DD7B0;
struct Object_1442DD7B0_1;
struct Object_1442DD7B0
{
    unsigned char n00;                  // 0x00
};
struct Object_1442DD7B0_1
{
    char _unk0x00[0xE80];
    int nE80;                           // 0xE80
    char _unk0xE84[0x10];
    int nE94;                           // 0xE94
    char _unk0xE98[0x10];
    void* pEA8;                         // 0xEA8
    void* pEB0;                         // 0xEB0
    void* pEB8;                         // 0xEB8
    char _unk0xEC0[0x40];
    Object_1442DD7B0* pF00;             // 0xF00
};

void sub_00000001442DD840(void*, void*, void*, void*, int, int);   // 0x00000001442DD840
void sub_00000001442DEA20(void*);   // 0x00000001442DEA20
void sub_00000001442DF2F0(void*);   // 0x00000001442DF2F0

// 0x00000001442DD7B0
void sub_00000001442DD7B0(Object_1442DD7B0_1* pArg1)
{
    if (pArg1->pF00->n00 != 9)
    {
        sub_00000001442DD840(pArg1, pArg1->pEA8, pArg1->pEB0, pArg1->pEB8, pArg1->nE80, pArg1->nE94);
        return;
    }
    sub_00000001442DF2F0(pArg1);
    sub_00000001442DEA20(pArg1);
}
