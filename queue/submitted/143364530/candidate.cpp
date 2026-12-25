// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143364530;
struct Object_143364530_1;
struct Object_143364530_1
{
    void* _unk0x00[6];
};
struct Object_143364530
{
    void* _unk0x00[6];
};

int sub_000000014336F4B0(void*, void*);   // 0x000000014336F4B0
void* sub_0000000143378FE0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143378FE0

// 0x0000000143364530
int sub_0000000143364530(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void* pArg6)
{
    Object_143364530 tLocal1;
    Object_143364530_1 tLocal2;
    tLocal2 = *(Object_143364530_1*)sub_0000000143378FE0(&tLocal1, pArg1, &pArg2, &nArg3, &nArg4, &pArg5, &pArg6);
    return sub_000000014336F4B0(pArg1, &tLocal2);
}
