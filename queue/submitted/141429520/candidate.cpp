// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1405336B0;
struct Object_141429520;
struct Object_141429520
{
    char _unk0x00[0x140];
    int n140;                               // 0x140
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
extern char g_000000014826EF50[];   // 0x000000014826EF50
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* sub_00000001405336B0(Object_1405336B0*, void*);   // 0x00000001405336B0
int sub_000000014066A710(void*);   // 0x000000014066A710
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
int sub_0000000142B833C0(void*, void*, void*, int, void*, unsigned char);   // 0x0000000142B833C0

// 0x0000000141429520
void sub_0000000141429520(Object_141429520** pArg1, int nArg2, void* pArg3)
{
    unsigned char* pLocal1 = sub_0000000142B78350();
    int nLocal2 = sub_000000014066A710(g_0000000145C6B138);
    Object_1405336B0* pLocal3 = (Object_1405336B0*)sub_00000001403A8AB0(sub_000000014051D4C0());
    Buffer tLocal4;
    void* pLocal5 = sub_000000014033DC20(sub_00000001405336B0(pLocal3, &tLocal4));
    int nLocal6 = sub_0000000142B833C0(pLocal1, pLocal5, g_000000014826EF50, nLocal2, nullptr, 1);
    (*pArg1)->n140 = nLocal6;
    FreeBuffer(tLocal4);
}
