// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143073660;
struct Object_143073660_1;
struct Object_143073660_2;
struct Object_143073660_3;
struct Object_143073660_4;
struct Object_143080140_Arg2;
struct Object_143080140_Arg2
{
    char _unk0x00[0x10];
};
struct Object_143073660_4
{
    void* _unk0x00[2];
};
struct Object_143073660_3
{
    void* _unk0x00[2];
};
struct Object_143073660_2
{
    void* _unk0x00[4];
};
struct Object_143073660_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143073660
{
    char _unk0x00[0x20];
};

extern Object_143073660 g_0000000147C79E20;   // 0x0000000147C79E20
void* GetInstance();   // 0x00000001416F7130
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000143080140(void*, Object_143080140_Arg2);   // 0x0000000143080140
void* sub_000000014308A950(void*, void*, unsigned char);   // 0x000000014308A950
void* sub_000000014308AE30(void*, void*, void*);   // 0x000000014308AE30

// 0x0000000143073660
void* sub_0000000143073660(void* pArg1, Object_143073660* pArg2)
{
    Object_143073660 tLocal1;
    tLocal1 = g_0000000147C79E20;
    void* pLocal2 = sub_00000001416F7360(GetInstance());
    Object_143073660_1 tLocal3 = {};
    Object_143073660_2 tLocal4;
    void* pLocal5 = sub_000000014308A950(pLocal2, &tLocal4, tLocal3.n00);
    Object_143073660_3 tLocal6;
    Object_143073660_4 tLocal7;
    tLocal7 = *(Object_143073660_4*)sub_000000014308AE30(&tLocal6, pArg1, &tLocal1);
    sub_0000000143080140(pLocal5, *(Object_143080140_Arg2*)(&tLocal7));
    *pArg2 = tLocal1;
    return pArg2;
}
