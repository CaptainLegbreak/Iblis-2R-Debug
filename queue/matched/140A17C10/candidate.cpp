// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A17C10;
struct Object_140A17C10
{
    char _unk0x00[0x3E8];
};

void* sub_0000000140A179C0(void*);   // 0x0000000140A179C0
void* sub_0000000140A1BF20(void*, void*);   // 0x0000000140A1BF20
bool sub_0000000140A1DF90(void*, void*);   // 0x0000000140A1DF90

// 0x0000000140A17C10
void* sub_0000000140A17C10(Object_140A17C10* pArg1, Object_140A17C10* pArg2, void* pArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000140A1DF90(pArg3, pArg1))
            break;
        ++pArg1;
    }
    Object_140A17C10* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000140A1DF90(pArg3, pArg1))
        {
            Object_140A17C10* pLocal2 = pLocal1;
            ++pLocal1;
            sub_0000000140A1BF20(pLocal2, sub_0000000140A179C0(pArg1));
        }
    }
    return pLocal1;
}
