// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LogLockStrc;
struct Object_143603930;
struct Object_14360E280;
struct Object_143603930
{
    void* p00;                              // 0x00
    char _unk0x08[0x9];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    Object_14360E280* p30;                  // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x2F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x9F];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x9F];
    unsigned char n1E8;                     // 0x1E8
};

void sub_000000014360A320(void*, void*);   // 0x000000014360A320
void sub_000000014360CB40(void*);   // 0x000000014360CB40
void sub_000000014360CB60(void*);   // 0x000000014360CB60
int sub_000000014360CBA0(void*);   // 0x000000014360CBA0
int sub_000000014360CBE0(void*);   // 0x000000014360CBE0
int sub_000000014360CC20(void*);   // 0x000000014360CC20
void sub_000000014360E280(Object_14360E280*, void*);   // 0x000000014360E280
void sub_0000000143661100(void*);   // 0x0000000143661100
void sub_00000001437AC700(D2LogLockStrc*);   // 0x00000001437AC700
void sub_00000001437ADDA0(void*);   // 0x00000001437ADDA0

// 0x0000000143603930
void sub_0000000143603930(Object_143603930* pArg1)
{
    if (pArg1->p30)
    {
        Object_14360E280* pLocal1 = pArg1->p30;
        sub_000000014360E280(pLocal1, pArg1->p18);
    }
    if (pArg1->p18 && pArg1->n11)
        sub_0000000143661100(pArg1->p18);
    if (pArg1->p30)
    {
        void* pLocal2 = pArg1->p00;
        sub_000000014360A320(pLocal2, pArg1->p30);
    }
    sub_00000001437ADDA0(&pArg1->n40);
    sub_00000001437AC700((D2LogLockStrc*)(&pArg1->n38));
    sub_000000014360CC20(&pArg1->n1E8);
    sub_000000014360CBE0(&pArg1->n148);
    sub_000000014360CBA0(&pArg1->nA8);
    sub_000000014360CB40(&pArg1->n78);
    sub_000000014360CB60(&pArg1->n48);
}
