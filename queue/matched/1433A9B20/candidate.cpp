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
void sub_00000001433A9B20(Object_1433A9B20* pArg1, int slot, int rangeIndex, int descIndex, unsigned int count, void* bufferViews)
{
    sub_0000000143370360(&pArg1->nD8, slot, rangeIndex, descIndex, count, bufferViews);
    unsigned int i = 0;
    for (; i < count; ++i)
    {
        sub_0000000143365DC0(pArg1->p58, ((Object_1433A9B20_1*)((long long*)bufferViews)[i])->p48);
    }
}
