// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141580140;
struct Object_141580140
{
    char _unk0x00[0x94];
    float f94;                              // 0x94
};

extern char g_000000014AAE0090[];   // 0x000000014AAE0090
void* sub_0000000141586DC0(void*, void*, void*);   // 0x0000000141586DC0
void* sub_000000014158CA40(void*);   // 0x000000014158CA40
void* sub_000000014158CE30(void*);   // 0x000000014158CE30

// 0x0000000141580140
float sub_0000000141580140(void* pArg1)
{
    void* pLocal1 = sub_000000014158CE30(g_000000014AAE0090);
    void* pLocal2 = sub_000000014158CA40(g_000000014AAE0090);
    Object_141580140* pLocal3 = (Object_141580140*)sub_0000000141586DC0(pLocal2, pLocal1, pArg1);
    if ((void*)pLocal3 == (void*)sub_000000014158CE30(g_000000014AAE0090))
        return -1.0f;
    return pLocal3->f94;
}
