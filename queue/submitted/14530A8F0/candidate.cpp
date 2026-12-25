// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14530A8F0;
struct Object_14530A8F0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
};

extern char g_00000001493C99E8[];   // 0x00000001493C99E8
void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_0000000145167E40(void*);   // 0x0000000145167E40
void* sub_000000014517A3C0(void*, void*);   // 0x000000014517A3C0
void* sub_000000014517A850(void*);   // 0x000000014517A850

// 0x000000014530A8F0
void* sub_000000014530A8F0(Object_14530A8F0* pArg1, unsigned char nArg2, void* pArg3)
{
    sub_000000014517A850(pArg1);
    pArg1->p00 = g_00000001493C99E8;
    pArg1->n08 = nArg2;
    void* pLocal1 = &pArg1->n10;
    sub_000000014517A3C0(pLocal1, pArg3);
    InlineString16(&pArg1->n20);
    pArg1->n48 = 0;
    sub_0000000145167E40(&pArg1->n50);
    if (pArg1->n08 != 1 && pArg1->n08 != 2)
    {
        sub_0000000145039870((void*)"ASSERT(m_proxyVersion == 1 || m_proxyVersion == 2)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Network\\include\\Network\\proxy_socket_adapter.h", 25);
        sub_0000000144FEBC80();
    }
    return pArg1;
}
