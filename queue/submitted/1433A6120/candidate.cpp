// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A6120;
struct Object_1433A6120_1;
struct Object_1433A6120
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x110];
    unsigned char n170;                 // 0x170
};
struct Object_1433A6120_1
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_000000014336F820(void*, int, int, int, int, void*);   // 0x000000014336F820

// 0x00000001433A6120
void sub_00000001433A6120(Object_1433A6120* pArg1, int nArg2, int nArg3, int nArg4, unsigned int nArg5, void* pArg6)
{
    sub_000000014336F820(&pArg1->n170, nArg2, nArg3, nArg4, nArg5, pArg6);
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg5; ++nLocal1)
    {
        sub_0000000143365CF0(pArg1->p58, ((Object_1433A6120_1*)((long long*)pArg6)[nLocal1])->p48);
    }
}
