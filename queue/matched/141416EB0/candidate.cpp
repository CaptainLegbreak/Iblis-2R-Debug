// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141416EB0;
struct sub_0000000142E707A0_Record;
struct Object_141416EB0
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
    char _unk0xBC[0x2C];
    void* pE8;                              // 0xE8
    char _unk0xF0[0x8];
    unsigned char nF8;                      // 0xF8
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

extern unsigned char g_0000000149E9F0AE;   // 0x0000000149E9F0AE
extern char g_000000014AA5ADE0[];   // 0x000000014AA5ADE0
extern char g_000000014AAB16A8[];   // 0x000000014AAB16A8
void sub_0000000141418440(unsigned char);   // 0x0000000141418440
void sub_000000014141D390(void*, void*);   // 0x000000014141D390
void sub_000000014141F5F0(void*, void*);   // 0x000000014141F5F0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0

// 0x0000000141416EB0
void sub_0000000141416EB0(Object_141416EB0* pArg1)
{
    if (pArg1)
    {
        if (pArg1->nF8)
        {
            void* pLocal1 = &sub_0000000142B782F0()->n348;
            void* pLocal2 = pArg1->pE8;
            sub_0000000142EC03D0(pLocal1, pLocal2);
            sub_000000014141D390(g_000000014AA5ADE0, pArg1);
            return;
        }
        if (pArg1->nB8 != 0)
        {
            --pArg1->nB8;
            if (pArg1->nB8 == 0)
                sub_000000014141F5F0(g_000000014AAB16A8, &pArg1);
            unsigned char nLocal3 = 0;
            if (g_0000000149E9F0AE)
                nLocal3 = 1;
            sub_0000000141418440(nLocal3);
        }
    }
}
