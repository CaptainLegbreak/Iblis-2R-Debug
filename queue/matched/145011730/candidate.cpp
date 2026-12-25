// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145011730;
struct Object_145011730
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x11F];
    unsigned char n130;                     // 0x130
    char _unk0x131[0xF];
    unsigned char n140;                     // 0x140
    char _unk0x141[0xF];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x1F];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x1F];
    unsigned char n190;                     // 0x190
    char _unk0x191[0xF];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0xF];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0xF];
    unsigned char n1C0;                     // 0x1C0
};

extern char g_0000000149382AB0[];   // 0x0000000149382AB0
extern char g_0000000149382AD8[];   // 0x0000000149382AD8
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void sub_0000000140587B00(void*);   // 0x0000000140587B00
void sub_0000000142A17200();   // 0x0000000142A17200
void sub_0000000142A2D500();   // 0x0000000142A2D500
void sub_0000000145010D30(void*);   // 0x0000000145010D30
void sub_00000001450115D0(void*);   // 0x00000001450115D0
void sub_00000001450119F0(void*);   // 0x00000001450119F0
void sub_0000000145011AA0(void*);   // 0x0000000145011AA0
void sub_0000000145011D60(void*);   // 0x0000000145011D60
void sub_00000001450C9DF0(void*);   // 0x00000001450C9DF0
void sub_00000001450CA070(void*);   // 0x00000001450CA070
void sub_00000001450CB010(void*);   // 0x00000001450CB010

// 0x0000000145011730
void sub_0000000145011730(Object_145011730* pArg1)
{
    pArg1->p00 = g_0000000149382AB0;
    pArg1->p08 = g_0000000149382AD8;
    sub_0000000142A2D500();
    sub_0000000142A17200();
    sub_0000000140356920(&pArg1->n1C0);
    sub_00000001450CA070(&pArg1->n1B0);
    sub_00000001450CB010(&pArg1->n1A0);
    sub_00000001450CB010(&pArg1->n190);
    sub_0000000140587B00(&pArg1->n170);
    sub_00000001450115D0(&pArg1->n150);
    sub_00000001450C9DF0(&pArg1->n140);
    sub_0000000145010D30(&pArg1->n130);
    sub_0000000145011D60(&pArg1->n10);
    sub_00000001450119F0(&pArg1->p08);
    sub_0000000145011AA0(pArg1);
}
