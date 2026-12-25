// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_0000000142E707A0_Record;
struct Object_14309CD80;
struct Object_14309CD80_1;
struct Object_14309CD80
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14309CD80_1
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};

extern char g_000000014B027530[];   // 0x000000014B027530
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC0310(void*, void*);   // 0x0000000142EC0310
void sub_000000014309F880(void*, void*);   // 0x000000014309F880

// 0x000000014309CD80
void sub_000000014309CD80(Object_14309CD80* pArg1)
{
    if (pArg1)
    {
        if (pArg1->p18)
        {
            void* pLocal1 = &((Object_14309CD80_1*)sub_0000000142B782F0())->n348;
            void* pLocal2 = pArg1->p18;
            sub_0000000142EC0310(pLocal1, pLocal2);
        }
        sub_000000014309F880(g_000000014B027530, pArg1);
    }
}
