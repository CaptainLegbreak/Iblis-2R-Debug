// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140605CF0;
struct Object_14060ACC0_Arg3;
struct Object_14060B380;
struct Object_14060ACC0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_140605CF0
{
    void* _unk0x00[2];
};
struct Object_14060B380
{
    void* _unk0x00[2];
};

extern char g_0000000149E81B58[];   // 0x0000000149E81B58
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void* sub_000000014060ACC0(void*, void*, Object_14060ACC0_Arg3);   // 0x000000014060ACC0
void* sub_000000014060B380(Object_14060B380*, void**, void**);   // 0x000000014060B380
void* sub_000000014060E560(void*);   // 0x000000014060E560
void* sub_000000014060E840(void*);   // 0x000000014060E840

// 0x0000000140605CF0
void* sub_0000000140605CF0(int nArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140421DC0(nArg1, nullptr, 0);
    Object_14060B380 tLocal2;
    Object_140605CF0 tLocal3;
    tLocal3 = *(Object_140605CF0*)sub_000000014060B380(&tLocal2, &pLocal1, &pArg2);
    Object_140605CF0 tLocal4;
    tLocal4 = tLocal3;
    void* pLocal5 = sub_000000014060E840(g_0000000149E81B58);
    void* pLocal6 = sub_000000014060E560(g_0000000149E81B58);
    void** pLocal7 = (void**)sub_000000014060ACC0(pLocal6, pLocal5, *(Object_14060ACC0_Arg3*)(&tLocal4));
    return (void*)pLocal7 == (void*)sub_000000014060E840(g_0000000149E81B58) ? nullptr : *pLocal7;
}
