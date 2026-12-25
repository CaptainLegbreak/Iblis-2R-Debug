// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141601F70;
struct Object_141601F70
{
    void* p00;                              // 0x00
    char _unk0x08[0xC8];
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x11F];
    unsigned char n200;                     // 0x200
    unsigned char n201;                     // 0x201
    unsigned char n202;                     // 0x202
    char _unk0x203[0x1];
    int n204;                               // 0x204
    int n208;                               // 0x208
    int n20C;                               // 0x20C
    unsigned char n210;                     // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x27];
    void* p240;                             // 0x240
    int n248;                               // 0x248
    char _unk0x24C[0x4];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x27];
    int n278;                               // 0x278
    int n27C;                               // 0x27C
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_0000000145FA9C28[];   // 0x0000000145FA9C28
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_00000001408DBA40(void*, void*, void*);   // 0x00000001408DBA40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141601F70
void* sub_0000000141601F70(Object_141601F70* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001408DBA40(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA9C28;
    pArg1->pD0 = nullptr;
    pArg1->pD8 = nullptr;
    sub_0000000140385CB0(&pArg1->nE0);
    pArg1->n200 = 0;
    pArg1->n201 = 1;
    pArg1->n202 = 0;
    pArg1->n204 = 0;
    pArg1->n208 = 0;
    pArg1->n20C = 0;
    pArg1->n210 = 0;
    void* pLocal1 = &pArg1->n218;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->p240 = nullptr;
    pArg1->n248 = -1;
    InlineString16(&pArg1->n250);
    pArg1->n278 = -1;
    pArg1->n27C = -1;
    return pArg1;
}
