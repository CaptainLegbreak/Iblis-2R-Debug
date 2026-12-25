// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14368E680;
struct Object_14368E680_1;
struct Object_14368E680_2;
struct Object_14368E680_2
{
    char _unk0x00[0x10];
};
struct Object_14368E680_1
{
    char _unk0x00[0x15C];
    int n15C;                               // 0x15C
};
struct Object_14368E680
{
    char _unk0x00[0x218];
    int n218;                               // 0x218
    char _unk0x21C[0xF84];
    void* p11A0;                            // 0x11A0
    char _unk0x11A8[0xCC];
    unsigned char n1274;                    // 0x1274
};

extern char g_0000000149ADD1C4[];   // 0x0000000149ADD1C4
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770
int sub_00000001436CE490(void*, int, void*, int);   // 0x00000001436CE490

// 0x000000014368E680
int sub_000000014368E680(Object_14368E680* pArg1, Object_14368E680_1* pArg2)
{
    if (pArg1->n218 != 0 && pArg1->n1274)
    {
        pArg2->n15C = (unsigned short)pArg1->n218;
        Object_14368E680_2 tLocal1;
        sub_000000014369C770((char*)(&tLocal1), 16, (char const*)g_0000000149ADD1C4, pArg2->n15C);
        int nLocal2 = sub_00000001436CE490(pArg1->p11A0, 6, &tLocal1, 0);
        if (nLocal2 != 0)
            return 27;
    }
    return 0;
}
