// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BD9960;
struct Object_142BD9960
{
    void* _unk0x00[2];
};

void* sub_0000000142CC5DF0(void*, void*);   // 0x0000000142CC5DF0

// 0x0000000142BD9960
void* sub_0000000142BD9960(void* pArg1, Object_142BD9960* pArg2)
{
    Object_142BD9960* pLocal1 = pArg2;
    Object_142BD9960* pLocal2 = pLocal1;
    for (Object_142BD9960* pLocal3 = pLocal1 + 6; pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142BD9960* pLocal4 = pLocal2;
        Object_142BD9960 tLocal5;
        tLocal5 = *pLocal4;
        sub_0000000142CC5DF0(pArg1, &tLocal5);
    }
    return pArg1;
}
