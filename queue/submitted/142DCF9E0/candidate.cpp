// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DCF9E0;
struct Object_142DCF9E0
{
    char _unk0x00[0x28];
};

bool sub_0000000142DACC80(void*, void*);   // 0x0000000142DACC80

// 0x0000000142DCF9E0
void* sub_0000000142DCF9E0(Object_142DCF9E0* pArg1, Object_142DCF9E0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000142DACC80(&pArg3, pArg1))
            break;
    }
    return pArg1;
}
