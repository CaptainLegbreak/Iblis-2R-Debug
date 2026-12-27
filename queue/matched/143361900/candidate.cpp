// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143361900;
struct pmShaderBindingTableDesc;
struct Object_143361900_2;
struct Object_143361900
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned char n0C;                      // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[1];
    unsigned char n18;                      // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    int _unk0x20;
    unsigned char n24;                      // 0x24
    unsigned char _unk0x25;
    unsigned short _unk0x26;
    void* _unk0x28[1];
    int _unk0x30;
};
struct pmShaderBindingTableDesc
{
    int rayGenRecordCount;                  // 0x00
    char _unk0x04[0x4];
    void* rayGenRecords;                    // 0x08
    int missRecordCount;                    // 0x10
    char _unk0x14[0x4];
    void* missRecords;                      // 0x18
    int hitGroupRecordCount;                // 0x20
    char _unk0x24[0x4];
    void* hitGroupRecords;                  // 0x28
    int callableRecordCount;                // 0x30
    char _unk0x34[0x4];
    void* callableRecords;                  // 0x38
};
struct Object_143361900_2
{
    int _unk0x00[13];
};

void sub_00000001433786E0(void*, void*);   // 0x00000001433786E0
void sub_000000014337E240(void*);   // 0x000000014337E240
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143383200(void*, void*, void*, int);   // 0x0000000143383200
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143361900
void* sub_0000000143361900(void* pArg1, void* pArg2, pmShaderBindingTableDesc* desc)
{
    Object_143361900 sbtSizes;
    sub_000000014337E240(&sbtSizes);
    void* CalcRecordSizes;
    sub_00000001433786E0(&CalcRecordSizes, &sbtSizes);
    if (desc->rayGenRecordCount)
    {
        sub_0000000143383200(&CalcRecordSizes, &sbtSizes, desc->rayGenRecords, desc->rayGenRecordCount);
    }
    if (desc->missRecordCount)
    {
        sub_0000000143383200(&CalcRecordSizes, &sbtSizes.n0C, desc->missRecords, desc->missRecordCount);
    }
    if (desc->hitGroupRecordCount)
    {
        sub_0000000143383200(&CalcRecordSizes, &sbtSizes.n18, desc->hitGroupRecords, desc->hitGroupRecordCount);
    }
    if (desc->callableRecordCount)
    {
        sub_0000000143383200(&CalcRecordSizes, &sbtSizes.n24, desc->callableRecords, desc->callableRecordCount);
    }
    *(Object_143361900_2*)pArg2 = *(Object_143361900_2*)(&sbtSizes);
    return pArg2;
}
