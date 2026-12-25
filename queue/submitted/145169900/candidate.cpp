// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145169900;
struct Object_145169900
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x9F];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x9F];
    unsigned char n210;                     // 0x210
    char _unk0x211[0xA7];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0x7];
    unsigned char n2C0;                     // 0x2C0
};

extern char g_0000000149392CB8[];   // 0x0000000149392CB8
void sub_000000014033AB80(void*);   // 0x000000014033AB80
// iblis: differs a destructor, called for a part of the object
void sub_0000000140345930(void*);   // 0x0000000140345930
void sub_000000014154A0E0(void*);   // 0x000000014154A0E0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void sub_0000000145168FB0(void*);   // 0x0000000145168FB0
void sub_0000000145169040(void*);   // 0x0000000145169040
void sub_0000000145169700(void*);   // 0x0000000145169700
void sub_0000000145169A30(void*);   // 0x0000000145169A30

// 0x0000000145169900
void sub_0000000145169900(Object_145169900* pArg1)
{
    pArg1->p00 = g_0000000149392CB8;
    if (!pArg1->p08)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(m_socket == nullptr)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 320);
        sub_0000000144FEBC80();
    }
    sub_000000014154A0E0(&pArg1->n2C0);
    sub_000000014033AB80(&pArg1->n2B8);
    sub_0000000145168FB0(&pArg1->n210);
    sub_0000000145169040(&pArg1->n170);
    sub_0000000145169040(&pArg1->nD0);
    sub_0000000145169040(&pArg1->n30);
    sub_0000000145169700(&pArg1->n20);
    sub_0000000145169A30(&pArg1->n10);
    sub_0000000140345930(pArg1);
}
