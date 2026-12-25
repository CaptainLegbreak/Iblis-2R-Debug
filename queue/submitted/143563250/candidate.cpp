// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LogLockStrc;
struct Object_143563250;
struct Object_143563250
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                      // 0x48
};

void sub_00000001435634B0(void*);   // 0x00000001435634B0
void sub_00000001435662B0(void*);   // 0x00000001435662B0
void sub_00000001435662D0(void*);   // 0x00000001435662D0
void sub_00000001435662F0(void*);   // 0x00000001435662F0
void sub_00000001437AC700(D2LogLockStrc*);   // 0x00000001437AC700

// 0x0000000143563250
void sub_0000000143563250(Object_143563250* pArg1)
{
    sub_00000001435634B0(pArg1);
    sub_00000001437AC700((D2LogLockStrc*)(&pArg1->n08));
    sub_00000001435662D0(&pArg1->n48);
    sub_00000001435662B0(&pArg1->n18);
    sub_00000001435662F0(&pArg1->n10);
}
