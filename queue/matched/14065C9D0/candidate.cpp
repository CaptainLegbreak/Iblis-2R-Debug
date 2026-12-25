// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14065C9D0;
struct Object_14065C9D0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
};

extern Object_14065C9D0 g_0000000145C65F50[];   // 0x0000000145C65F50

// 0x000000014065C9D0
void* sub_000000014065C9D0(int nArg1, int* pArg2)
{
    *pArg2 = -1;
    for (int nLocal1 = 0; nLocal1 < 41; ++nLocal1)
    {
        if (g_0000000145C65F50[nLocal1].n10 == nArg1)
        {
            *pArg2 = nLocal1;
            break;
        }
    }
    return *pArg2 == -1 ? nullptr : &g_0000000145C65F50[*pArg2];
}
