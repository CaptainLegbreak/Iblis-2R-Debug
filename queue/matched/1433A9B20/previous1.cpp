// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A9B20;
struct Object_1433A9B20_1;
struct Object_1433A9B20
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x78];
    unsigned char nD8;                  // 0xD8
};
struct Object_1433A9B20_1
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};

bool sub_0000000143365DC0(void*, void*);   // 0x0000000143365DC0
void sub_0000000143370360(void*, int, int, int, int, void*);   // 0x0000000143370360

// 0x00000001433A9B20
void sub_00000001433A9B20(Object_1433A9B20* pArg1, int nArg2, int nArg3, int nArg4, unsigned int nArg5, void* pArg6)
{
    sub_0000000143370360(&pArg1->nD8, nArg2, nArg3, nArg4, nArg5, pArg6);
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg5; ++nLocal1)
    {
        sub_0000000143365DC0(pArg1->p58, ((Object_1433A9B20_1*)((long long*)pArg6)[nLocal1])->p48);
    }
}
