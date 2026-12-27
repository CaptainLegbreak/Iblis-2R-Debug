// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_143306260;
struct Object_143306AC0;
struct Object_143306BE0;
struct Object_143321C30;
struct Object_14332E790;
struct Object_14334D610;
struct Object_1432EF280;
struct Object_1432EF280_1;
struct Object_1432EF280_2;
struct Object_1432EF280_3;
struct Object_1432EF280_4;
struct Object_1432EF280_5;
struct Object_1432EF280_6;
struct Object_1432EF280_7;
struct Object_1432EF280_8;
struct Object_1432EF280
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1432EF280_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1432EF280_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1432EF280_3
{
    void* _unk0x00[3];
};
struct Object_1432EF280_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    unsigned int n28;                   // 0x28
};
struct Object_1432EF280_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1432EF280_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1432EF280_7
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1432EF280_8
{
    void* p00;                          // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_0000000143303220(void*, void*);   // 0x0000000143303220
// iblis: differs the result is used here
void* sub_0000000143303CD0(Object_14334D610*, void*, long long);   // 0x0000000143303CD0
void* sub_0000000143303E10(void*, void*, unsigned long long);   // 0x0000000143303E10
void* sub_0000000143306260(void*, Object_143306260*);   // 0x0000000143306260
void* sub_0000000143306AC0(void*, Object_143306AC0*, void*);   // 0x0000000143306AC0
void* sub_0000000143306BE0(void*, Object_143306BE0*, void*);   // 0x0000000143306BE0
void* sub_0000000143321C30(Object_143321C30*, void*);   // 0x0000000143321C30
void sub_000000014332E790(Object_14332E790*);   // 0x000000014332E790
void sub_0000000143340EB0(void*);   // 0x0000000143340EB0

// 0x00000001432EF280
void* sub_00000001432EF280(Object_1432EF280_2* pArg1, void* pArg2, Object_1432EF280* desc, Object_1432EF280_8* outTable)
{
    unsigned int entryCount = 0;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < desc->n00; ++nLocal2)
    {
        entryCount += ((Object_1432EF280_1*)desc->p08)[nLocal2].n0C;
    }
    Object_1432EF280_3 allocator;
    sub_0000000143321C30((Object_143321C30*)(&allocator), pArg1->p10);
    void* tableOffset;
    sub_0000000143306260(&allocator, (Object_143306260*)(&tableOffset));
    void* entriesOffset;
    sub_0000000143306AC0(&allocator, (Object_143306AC0*)(&entriesOffset), (void*)(unsigned long long)entryCount);
    void* rangesOffset;
    sub_0000000143306BE0(&allocator, (Object_143306BE0*)(&rangesOffset), (void*)(unsigned long long)desc->n00);
    sub_000000014332E790((Object_14332E790*)(&allocator));
    Object_1432EF280_4* table = (Object_1432EF280_4*)sub_0000000143303220(&allocator, tableOffset);
    table->p10 = sub_0000000143303CD0((Object_14334D610*)(&allocator), entriesOffset, (unsigned long long)entryCount);
    table->n18 = entryCount;
    table->n28 = desc->n00;
    table->p20 = sub_0000000143303E10(&allocator, rangesOffset, (unsigned long long)desc->n00);
    unsigned int nLocal8 = 0;
    for (; nLocal8 < table->n18; ++nLocal8)
    {
        sub_0000000143340EB0(&((Object_1432EF280_5*)table->p10)[nLocal8].n00);
    }
    int offset = 0;
    unsigned int nLocal10 = 0;
    for (; nLocal10 < desc->n00; ++nLocal10)
    {
        Object_1432EF280_7* range = (Object_1432EF280_7*)((Object_1432EF280_1*)desc->p08 + nLocal10);
        ((Object_1432EF280_6*)table->p20)[nLocal10].n00 = offset;
        ((Object_1432EF280_6*)table->p20)[nLocal10].n04 = range->n0C;
        offset += range->n0C;
    }
    outTable->p00 = table;
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
