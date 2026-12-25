// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LogLockStrc;
struct Object_14359B6E0;
struct Object_14359B6E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x6F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x1F];
    unsigned char n110;                     // 0x110
};

extern char g_00000001482254F0[];   // 0x00000001482254F0
void sub_00000001403458A0(void*);   // 0x00000001403458A0
void sub_000000014359D450(void*);   // 0x000000014359D450
void sub_00000001435A0900(void*);   // 0x00000001435A0900
void sub_00000001435A0920(void*);   // 0x00000001435A0920
void sub_00000001435A0A00(void*);   // 0x00000001435A0A00
void sub_00000001435A0A60(void*);   // 0x00000001435A0A60
void sub_00000001435A0AC0(void*);   // 0x00000001435A0AC0
void sub_00000001437AC700(D2LogLockStrc*);   // 0x00000001437AC700

// 0x000000014359B6E0
void sub_000000014359B6E0(Object_14359B6E0* pArg1)
{
    pArg1->p00 = g_00000001482254F0;
    sub_000000014359D450(pArg1);
    sub_00000001437AC700((D2LogLockStrc*)(&pArg1->n18));
    sub_00000001435A0900(&pArg1->n110);
    sub_00000001403458A0(&pArg1->nF0);
    sub_00000001435A0920(&pArg1->n80);
    sub_00000001435A0A00(&pArg1->n68);
    sub_00000001435A0A00(&pArg1->n50);
    sub_00000001435A0A60(&pArg1->n38);
    sub_00000001435A0A60(&pArg1->n20);
    sub_00000001435A0AC0(pArg1);
}
