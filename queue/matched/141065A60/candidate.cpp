// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141064CA0;
struct Object_141065A60;
struct Object_141065A60
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
void* sub_00000001404EDCB0(void*);   // 0x00000001404EDCB0
int sub_000000014066A710(void*);   // 0x000000014066A710
float sub_00000001410624C0(void*);   // 0x00000001410624C0
void* sub_0000000141062710(void*);   // 0x0000000141062710
void* sub_0000000141062E70(void*, void*);   // 0x0000000141062E70
void* sub_0000000141064CA0(Object_141064CA0*);   // 0x0000000141064CA0

// 0x0000000141065A60
void* sub_0000000141065A60(Object_141065A60* pArg1)
{
    pArg1->n00 = sub_000000014066A710(g_0000000145C6B138);
    sub_0000000141062710(&pArg1->n08);
    sub_0000000141064CA0((Object_141064CA0*)(&pArg1->n10));
    void* pLocal1 = &pArg1->n20;
    sub_0000000141062E70(pLocal1, nullptr);
    sub_00000001404EDCB0(&pArg1->n30);
    sub_00000001410624C0(&pArg1->n38);
    return pArg1;
}
