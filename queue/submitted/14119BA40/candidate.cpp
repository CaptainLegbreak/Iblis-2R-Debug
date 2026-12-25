// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14119BA40;
struct Object_14119BA40
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

extern unsigned char g_0000000145B95D03;   // 0x0000000145B95D03
void* sub_0000000140669EE0(void*, unsigned char);   // 0x0000000140669EE0
void sub_000000014121A040(int, void*, void*);   // 0x000000014121A040
void* sub_0000000141400150();   // 0x0000000141400150

// 0x000000014119BA40
void* sub_000000014119BA40(Object_14119BA40* pArg1, unsigned char nArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140669EE0(pLocal1, g_0000000145B95D03);
    pArg1->p18 = (void*)sub_000000014121A040;
    pArg1->p20 = sub_0000000141400150();
    return pArg1;
}
