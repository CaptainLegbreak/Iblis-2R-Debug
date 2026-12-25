// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AC770;
struct Object_1457AD480;
struct Object_1457AC770
{
    char _unk0x00[0x1E8];
};

void sub_00000001457AD480(Object_1457AD480**, void*);   // 0x00000001457AD480

// 0x00000001457AC770
void* sub_00000001457AC770(void** pArg1, Object_1457AC770* pArg2, Object_1457AC770* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_00000001457AD480((Object_1457AD480**)(&pArg4), pArg2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
