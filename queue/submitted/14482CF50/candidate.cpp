// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14482CF50;
struct Object_14482CF50
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000148FBB0B8[];   // 0x0000000148FBB0B8
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_000000014482C8C0(void*);   // 0x000000014482C8C0

// 0x000000014482CF50
void sub_000000014482CF50(Object_14482CF50* pArg1)
{
    pArg1->p00 = g_0000000148FBB0B8;
    sub_00000001403871B0(&pArg1->n10);
    sub_000000014482C8C0(pArg1);
}
