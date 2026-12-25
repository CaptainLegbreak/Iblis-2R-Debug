// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Connection_1407B1AC0;
struct Object_145205390;
struct Object_145205390
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Connection_1407B1AC0* p10;              // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xAF];
    unsigned char n120;                     // 0x120
};

extern char g_00000001493A6130[];   // 0x00000001493A6130
extern char g_00000001493A6160[];   // 0x00000001493A6160
void sub_0000000140345930(void*);   // 0x0000000140345930
void sub_0000000142A17FB0(Connection_1407B1AC0*);   // 0x0000000142A17FB0
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void sub_0000000145205200(void*);   // 0x0000000145205200
void sub_0000000145205250(void*);   // 0x0000000145205250
void sub_0000000145205290(void*);   // 0x0000000145205290
void sub_0000000145205480(void*);   // 0x0000000145205480

// 0x0000000145205390
void sub_0000000145205390(Object_145205390* pArg1)
{
    pArg1->p00 = g_00000001493A6130;
    pArg1->p08 = g_00000001493A6160;
    if (pArg1->p10 && pArg1->n120)
        sub_0000000142A17FB0(pArg1->p10);
    sub_0000000145205480(&pArg1->n70);
    sub_0000000145157E50(&pArg1->n38);
    sub_0000000145205200(&pArg1->n28);
    sub_0000000140345930(&pArg1->p08);
    sub_0000000145205290(&pArg1->p10);
    sub_0000000145205250(pArg1);
}
