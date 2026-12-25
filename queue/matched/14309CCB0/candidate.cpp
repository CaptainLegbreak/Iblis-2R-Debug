// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14309CCB0;
struct Object_14309CCB0
{
    char _unk0x00[0x120];
    void* p120;                             // 0x120
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

extern char g_000000014B027490[];   // 0x000000014B027490
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC0510(void*, void*);   // 0x0000000142EC0510
void sub_000000014309F8C0(void*, void*);   // 0x000000014309F8C0

// 0x000000014309CCB0
void sub_000000014309CCB0(Object_14309CCB0* pArg1)
{
    if (pArg1)
    {
        if (pArg1->p120)
        {
            void* pLocal1 = &sub_0000000142B782F0()->n348;
            void* pLocal2 = pArg1->p120;
            sub_0000000142EC0510(pLocal1, pLocal2);
        }
        sub_000000014309F8C0(g_000000014B027490, pArg1);
    }
}
