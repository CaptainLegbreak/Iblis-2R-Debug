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
void sub_00000001433A9A60(Object_1433A9A60* pArg1, int slot, int rangeIndex, int descIndex, unsigned int count, void* bufferViews)
{
    sub_000000014336FEE0(&pArg1->nB8, slot, rangeIndex, descIndex, count, bufferViews);
    unsigned int i = 0;
    for (; i < count; ++i)
    {
        sub_0000000143365E10(pArg1->p38, ((Object_1433A9A60_1*)((long long*)bufferViews)[i])->p48);
    }
}
