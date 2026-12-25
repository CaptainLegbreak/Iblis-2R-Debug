// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FF4BF0;
struct Object_142FF4BF0_1;
struct Object_142FF7020;
struct Object_142FF4C60;
struct Object_142FF4C60_1;
struct Object_142FF4C60
{
    void* _unk0x00[24];
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[23];
};
struct Object_142FF4C60_1
{
    long long _unk0x00[24];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000142FF4BF0(void*, void*, Object_142FF4BF0_1*, Object_142FF4BF0*, int);   // 0x0000000142FF4BF0
void sub_0000000142FF6AB0(void*, void*, void*, int, void*);   // 0x0000000142FF6AB0
void sub_0000000142FF6FD0(void*);   // 0x0000000142FF6FD0
void* sub_0000000142FF7020(Object_142FF7020*);   // 0x0000000142FF7020
void sub_0000000142FF70B0(void*);   // 0x0000000142FF70B0
void sub_0000000142FF70F0(void*);   // 0x0000000142FF70F0

// 0x0000000142FF4C60
void* sub_0000000142FF4C60(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_142FF4C60 tLocal1;
    sub_0000000142FF6FD0(&tLocal1.nC0);
    sub_0000000142FF7020((Object_142FF7020*)(&tLocal1));
    sub_0000000142FF4BF0(pArg1, pArg3, (Object_142FF4BF0_1*)(&tLocal1.nC0), (Object_142FF4BF0*)(&tLocal1), -1);
    bool nLocal2 = tLocal1.nC0 != 255;
    int nLocal3 = nArg4;
    Object_142FF4C60_1 tLocal4;
    sub_0000000142FF6AB0(pArg1, pArg2, nLocal2 ? sub_000000014033DC20(&tLocal4) : pArg3, nLocal3, &tLocal1);
    sub_0000000142FF70F0(&tLocal1);
    sub_0000000142FF70B0(&tLocal1.nC0);
    return pArg2;
}
