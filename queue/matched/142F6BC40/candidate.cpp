// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A9CF20;
struct Object_142F6BC40;
struct Object_142F6BC40_1;
struct Object_142F6BC40
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x21F];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x3F];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x37];
    unsigned char n2D8;                 // 0x2D8
    char _unk0x2D9[0x37];
    unsigned char n310;                 // 0x310
    char _unk0x311[0x37];
    unsigned char n348;                 // 0x348
    char _unk0x349[0x37];
    unsigned char n380;                 // 0x380
    char _unk0x381[0x217];
    unsigned char n598;                 // 0x598
    char _unk0x599[0x37];
    unsigned char n5D0;                 // 0x5D0
    char _unk0x5D1[0x37];
    unsigned char n608;                 // 0x608
    char _unk0x609[0x37];
    unsigned char n640;                 // 0x640
};
struct Object_142F6BC40_1
{
    long long _unk0x00[8];
};

void* Value_141062DC0(void*, void*);   // 0x0000000141062DC0
void* Value_141104E90(void*, void*);   // 0x0000000141104E90
void* sub_0000000142A9CF20(Object_142A9CF20*);   // 0x0000000142A9CF20
void sub_0000000142F6B6D0(void*);   // 0x0000000142F6B6D0
void sub_0000000142F6B810(void*);   // 0x0000000142F6B810
void sub_0000000142F6B840(void*);   // 0x0000000142F6B840
void sub_0000000142F6B870(void*);   // 0x0000000142F6B870

extern Object_142F6BC40_1 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142F6BC40
void* sub_0000000142F6BC40(Object_142F6BC40* pArg1)
{
    pArg1->n00 = 1;
    pArg1->p08 = (void*)0xFFFFFFFFFFFFFFFFULL;
    pArg1->n10 = 255;
    pArg1->n11 = 255;
    sub_0000000142A9CF20((Object_142A9CF20*)(&pArg1->n14));
    void* pLocal1 = &pArg1->n20;
    Value_141104E90(pLocal1, 0);
    void* pLocal2 = &pArg1->n28;
    Value_141062DC0(pLocal2, 0);
    pArg1->n38 = 0;
    sub_0000000142F6B840(&pArg1->n40);
    *(Object_142F6BC40_1*)(&pArg1->n260) = g_000000014826EF50;
    sub_0000000142F6B870(&pArg1->n2A0);
    sub_0000000142F6B6D0(&pArg1->n2D8);
    sub_0000000142F6B810(&pArg1->n310);
    sub_0000000142F6B870(&pArg1->n348);
    sub_0000000142F6B840(&pArg1->n380);
    sub_0000000142F6B870(&pArg1->n598);
    sub_0000000142F6B810(&pArg1->n5D0);
    sub_0000000142F6B870(&pArg1->n608);
    pArg1->n640 = 0;
    return pArg1;
}
