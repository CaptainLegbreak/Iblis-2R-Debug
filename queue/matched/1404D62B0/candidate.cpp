// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404D62B0;
struct Object_1404D62B0
{
    char _unk0x00[0xA];
};

extern char g_000000014995DC00[];   // 0x000000014995DC00
extern Object_1404D62B0 g_00000001499605D0[];   // 0x00000001499605D0
extern int g_0000000149D60350;   // 0x0000000149D60350
void sub_00000001404E46E0(void*, void*, unsigned char);   // 0x00000001404E46E0
bool sub_00000001404E4980(void*, void*, unsigned char);   // 0x00000001404E4980
bool sub_00000001404E4E60(void*, void*, unsigned short);   // 0x00000001404E4E60

// 0x00000001404D62B0
void sub_00000001404D62B0(void* pArg1, unsigned char nArg2)
{
    if (g_0000000149D60350 != 0)
    {
        for (int nLocal1 = 0; nLocal1 < 138; ++nLocal1)
        {
            Object_1404D62B0* pLocal2 = &g_00000001499605D0[nLocal1];
            if (sub_00000001404E4E60(pLocal2, pArg1, 0))
            {
                if (nArg2)
                    sub_00000001404E46E0(pLocal2, g_000000014995DC00, 1);
                else
                    sub_00000001404E4980(pLocal2, g_000000014995DC00, 1);
                break;
            }
        }
    }
}
