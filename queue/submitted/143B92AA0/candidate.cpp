// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B92AA0;
struct Object_143B92AA0
{
    char _unk0x00[0xE0];
};

extern int g_000000014B12A3D8;   // 0x000000014B12A3D8
void sub_0000000143B93FC0(void*, void*, int);   // 0x0000000143B93FC0
void* sub_0000000143B98250(void*, void*, void*, void*, void*, void*, int);   // 0x0000000143B98250
void sub_0000000143B99760(void*, int, int, int, int);   // 0x0000000143B99760

// 0x0000000143B92AA0
void* sub_0000000143B92AA0(void* pArg1, int nArg2, void* pArg3, int* pArg4, int* pArg5, int* pArg6, int* pArg7, int nArg8)
{
    Object_143B92AA0 tLocal1;
    sub_0000000143B93FC0(&tLocal1, pArg1, nArg2);
    void* pLocal2 = sub_0000000143B98250(&tLocal1, pArg3, pArg4, pArg5, pArg6, pArg7, nArg8);
    if (g_000000014B12A3D8 != 0)
        sub_0000000143B99760(pLocal2, *pArg4, *pArg5, *pArg6, *pArg7);
    return pLocal2;
}
