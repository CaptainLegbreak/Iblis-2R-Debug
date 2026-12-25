// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143540A40;
struct Object_143540A40
{
    char _unk0x00[0x24];
};

bool sub_00000001435430D0(void*, void*, void*);   // 0x00000001435430D0

// 0x0000000143540A40
void* sub_0000000143540A40(Object_143540A40* pArg1, Object_143540A40* pArg2, void* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_143540A40* pLocal1 = pArg1;
        pLocal1 = &pLocal1[(pArg2 - pArg1) / 2];
        if (sub_00000001435430D0(&nArg4, pLocal1, pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
