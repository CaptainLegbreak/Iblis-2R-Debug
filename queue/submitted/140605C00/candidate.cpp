// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140605C00;
struct Object_140605C00_1;
struct Object_140605C00_1
{
    void* _unk0x00[2];
};
struct Object_140605C00
{
    void* _unk0x00[2];
};

extern char g_0000000149E81B58[];   // 0x0000000149E81B58
void* sub_000000014060AD30(void*, void*, void*);   // 0x000000014060AD30
void* sub_000000014060B3D0(void*, void*, void*);   // 0x000000014060B3D0
void* sub_000000014060E560(void*);   // 0x000000014060E560
void* sub_000000014060E840(void*);   // 0x000000014060E840

// 0x0000000140605C00
void* sub_0000000140605C00(void* pArg1, void* pArg2)
{
    Object_140605C00 tLocal1;
    Object_140605C00_1 tLocal2;
    tLocal2 = *(Object_140605C00_1*)sub_000000014060B3D0(&tLocal1, &pArg2, &pArg1);
    Object_140605C00_1 tLocal3;
    tLocal3 = tLocal2;
    void* pLocal4 = sub_000000014060E840(g_0000000149E81B58);
    void* pLocal5 = sub_000000014060E560(g_0000000149E81B58);
    Object_140605C00_1 tLocal6;
    tLocal6 = tLocal3;
    void** pLocal7 = (void**)sub_000000014060AD30(pLocal5, pLocal4, &tLocal6);
    return (void*)pLocal7 == (void*)sub_000000014060E840(g_0000000149E81B58) ? nullptr : *pLocal7;
}
