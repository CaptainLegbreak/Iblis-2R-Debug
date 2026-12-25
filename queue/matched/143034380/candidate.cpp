// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EBFE30;
struct Object_142EC0070;
struct Object_1430343F0;
struct sub_0000000142E707A0_Record;
struct Object_143034380;
struct Object_143034380
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};

extern Object_1430343F0* g_000000014B0273C8;   // 0x000000014B0273C8
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EBFE30(Object_142EBFE30*);   // 0x0000000142EBFE30
void sub_0000000142EC0070(Object_142EC0070*, void*);   // 0x0000000142EC0070

// 0x0000000143034380
void sub_0000000143034380()
{
    if (g_000000014B0273C8)
    {
        sub_0000000142EBFE30((Object_142EBFE30*)(&((Object_143034380*)sub_0000000142B782F0())->n348));
        void* pLocal1 = &((Object_143034380*)sub_0000000142B782F0())->n348;
        void* pLocal2 = g_000000014B0273C8;
        sub_0000000142EC0070((Object_142EC0070*)pLocal1, pLocal2);
        g_000000014B0273C8 = 0;
    }
}
