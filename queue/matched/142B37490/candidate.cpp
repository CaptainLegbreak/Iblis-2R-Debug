// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B37490;
struct Object_142B37490
{
    char _unk0x00[0x8];
};

void* sub_00000001412AEB00(void*, void*);   // 0x00000001412AEB00
void sub_0000000142B296F0(void*, void*);   // 0x0000000142B296F0

// 0x0000000142B37490
void* sub_0000000142B37490(void* pArg1, Object_142B37490* pArg2, Object_142B37490* pArg3, unsigned char nArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        void* pLocal1;
        void* pLocal2 = &pLocal1;
        sub_0000000142B296F0(&nArg4, sub_00000001412AEB00(pLocal2, pArg2));
    }
    return pArg1;
}
