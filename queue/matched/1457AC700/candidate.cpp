// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AC700;
struct Object_1457AC700
{
    char _unk0x00[0x1E8];
};

void sub_00000001457AD450(void*, void*);   // 0x00000001457AD450

// 0x00000001457AC700
void* sub_00000001457AC700(void* pArg1, Object_1457AC700* pArg2, Object_1457AC700* pArg3, unsigned char nArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_00000001457AD450(&nArg4, pArg2);
    }
    return pArg1;
}
