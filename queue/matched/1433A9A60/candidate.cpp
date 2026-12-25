// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A9A60;
struct Object_1433A9A60_1;
struct Object_1433A9A60
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    char _unk0x40[0x78];
    unsigned char nB8;                  // 0xB8
};
struct Object_1433A9A60_1
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_000000014336FEE0(void*, int, int, int, int, void*);   // 0x000000014336FEE0

// 0x00000001433A9A60
void sub_00000001433A9A60(Object_1433A9A60* pArg1, int nArg2, int nArg3, int nArg4, unsigned int nArg5, void* pArg6)
{
    sub_000000014336FEE0(&pArg1->nB8, nArg2, nArg3, nArg4, nArg5, pArg6);
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg5; ++nLocal1)
    {
        sub_0000000143365E10(pArg1->p38, ((Object_1433A9A60_1*)((long long*)pArg6)[nLocal1])->p48);
    }
}
