// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404BEA40;
struct Object_1404BEB20;
struct Object_1404BEA40
{
    short n00;                              // 0x00
    char _unk0x02[0xE];
};
struct Object_1404BEB20
{
    char _unk0x00[0x8];
    Object_1404BEA40* p08;                  // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
};

extern unsigned char g_0000000149D5F800;   // 0x0000000149D5F800
extern unsigned char g_0000000149D5F801;   // 0x0000000149D5F801
extern Object_1404BEB20* g_0000000149D5F810;   // 0x0000000149D5F810
extern void* g_0000000149D5F918;   // 0x0000000149D5F918
unsigned long long sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs eight bytes of the result are used here
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
void sub_00000001404BD940();   // 0x00000001404BD940
bool NPCMENU_NpcMessageCallback(int, int, int);   // 0x00000001404BDBF0
void sub_00000001405FA470(void*, int);   // 0x00000001405FA470
void sub_00000001405FA4D0(void*, unsigned short, void*);   // 0x00000001405FA4D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0

// 0x00000001404BEA40
void sub_00000001404BEA40(int nArg1, unsigned char nArg2)
{
    if (!sub_00000001404B9350())
    {
        sub_00000001404BD0C0();
        return;
    }
    g_0000000149D5F800 = 1;
    sub_00000001405FA470((void*)NPCMENU_NpcMessageCallback, 0);
    sub_000000014069F3A0(g_0000000149D5F918);
    g_0000000149D5F918 = nullptr;
    g_0000000149D5F810->n18 = 1;
    if (!g_0000000149D5F801)
    {
        sub_00000001404BD940();
        if (nArg2)
            nArg1 = g_0000000149D5F810->n14;
    }
    short nLocal1 = g_0000000149D5F810->p08[nArg1 % g_0000000149D5F810->n10].n00;
    void* pLocal2 = (void*)sub_00000001404B9350();
    sub_00000001405FA4D0(pLocal2, nLocal1, (void*)NPCMENU_NpcMessageCallback);
}
