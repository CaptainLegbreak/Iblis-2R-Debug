// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439C0AC0;
struct Object_1439C0AC0
{
    char _unk0x00[0x140];
    bool b140;                              // 0x140
    bool b141;                              // 0x141
    bool b142;                              // 0x142
    unsigned char n143;                     // 0x143
    bool ab144[1];                          // 0x144
};

extern unsigned char g_000000014B0E73D0[];   // 0x000000014B0E73D0
extern unsigned char g_000000014B0E75D0[];   // 0x000000014B0E75D0
void* sub_000000014298EB80();   // 0x000000014298EB80
void sub_0000000143A41F50();   // 0x0000000143A41F50

// 0x00000001439C0AC0
void sub_00000001439C0AC0()
{
    Object_1439C0AC0* pLocal1 = (Object_1439C0AC0*)sub_000000014298EB80();
    for (int nLocal2 = 0; nLocal2 < 512; ++nLocal2)
    {
        pLocal1->ab144[nLocal2] = g_000000014B0E73D0[nLocal2] || g_000000014B0E75D0[nLocal2];
        unsigned long long nLocal3 = nLocal2;
        if (nLocal3 < 512)
        {
        }
        else
            sub_0000000143A41F50();
        g_000000014B0E73D0[nLocal3] = 0;
    }
    pLocal1->b140 = pLocal1->ab144[17];
    pLocal1->b141 = pLocal1->ab144[16];
    pLocal1->b142 = pLocal1->ab144[18];
    pLocal1->n143 = 0;
}
