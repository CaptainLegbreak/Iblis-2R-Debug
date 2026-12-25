// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430170F0;
struct Object_1430170F0
{
    char _unk0x00[0x40];
};

void sub_0000000143019250(void*);   // 0x0000000143019250
bool sub_000000014301A320(void*, void*);   // 0x000000014301A320

// 0x00000001430170F0
void* sub_00000001430170F0(Object_1430170F0* pArg1, Object_1430170F0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_000000014301A320(pArg3, pArg1))
            break;
    }
    Object_1430170F0* pLocal1 = pArg1;
    sub_0000000143019250(pArg3);
    return pLocal1;
}
