// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143839850_Arg3;
struct Object_143839850_Arg4;
struct Object_143839A80;
struct Object_143839A80_1;
struct Object_143839850_Arg4
{
    char _unk0x00[0x10];
};
struct Object_143839850_Arg3
{
    char _unk0x00[0x10];
};
struct Object_143839A80_1
{
    char _unk0x00[0x10];
};
struct Object_143839A80
{
    void* _unk0x00[2];
};

void* sub_0000000143839850(void*, void*, Object_143839850_Arg3, Object_143839850_Arg4, void*, void*, void*);   // 0x0000000143839850

// 0x0000000143839A80
void* sub_0000000143839A80(void* pArg1, Object_143839A80_1* pArg2, Object_143839A80_1* pArg3, void* pArg4, void* pArg5, void* pArg6, double* pArg7)
{
    Object_143839A80 tLocal1;
    double dLocal2;
    *pArg3 = *(Object_143839A80_1*)sub_0000000143839850(pArg1, &tLocal1, *(Object_143839850_Arg3*)pArg3, *(Object_143839850_Arg4*)pArg4, pArg5, pArg6, &dLocal2);
    *pArg7 = dLocal2;
    *pArg2 = *pArg3;
    return pArg2;
}
