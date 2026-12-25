// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141554950;
struct Object_1415549D0;
struct Object_1415549D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x5F];
    float f90;                          // 0x90
};

void* sub_0000000141554950(Object_141554950*);   // 0x0000000141554950
void sub_0000000141554A80(void*);   // 0x0000000141554A80
void* sub_0000000141554AF0(float*);   // 0x0000000141554AF0
void sub_0000000141554B10(void*);   // 0x0000000141554B10

// 0x00000001415549D0
void* sub_00000001415549D0(Object_1415549D0* pArg1)
{
    pArg1->n00 = 9;
    sub_0000000141554B10(&pArg1->n04);
    sub_0000000141554AF0((float*)(&pArg1->n14));
    sub_0000000141554A80(&pArg1->n18);
    sub_0000000141554950((Object_141554950*)(&pArg1->n30));
    pArg1->f90 = 0.0f;
    return pArg1;
}
