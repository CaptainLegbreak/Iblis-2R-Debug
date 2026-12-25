// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143839150;
struct Object_143839150_1;
struct Object_143839440_Arg3;
struct Object_143839440_Arg4;
struct Object_143839440_Arg4
{
    char _unk0x00[0x10];
};
struct Object_143839440_Arg3
{
    char _unk0x00[0x10];
};
struct Object_143839150_1
{
    char _unk0x00[0x10];
};
struct Object_143839150
{
    void* _unk0x00[2];
};

void* sub_0000000143839440(void*, void*, Object_143839440_Arg3, Object_143839440_Arg4, void*, void*, void*);   // 0x0000000143839440

// 0x0000000143839150
void* sub_0000000143839150(void* pArg1, Object_143839150_1* pArg2, Object_143839150_1* pArg3, void* pArg4, void* pArg5, void* pArg6, int* pArg7)
{
    Object_143839150 tLocal1;
    int nLocal2;
    *pArg3 = *(Object_143839150_1*)sub_0000000143839440(pArg1, &tLocal1, *(Object_143839440_Arg3*)pArg3, *(Object_143839440_Arg4*)pArg4, pArg5, pArg6, &nLocal2);
    *pArg7 = nLocal2;
    *pArg2 = *pArg3;
    return pArg2;
}
