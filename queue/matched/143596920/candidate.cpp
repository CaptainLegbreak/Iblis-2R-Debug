// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435DBF50;
struct Object_143596920;
struct Object_143596920_1;
struct Object_143596920
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x5F];
    void* pC0;                          // 0xC0
    int nC8;                            // 0xC8
    char _unk0xCC[0x4];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x5F];
    void* p148;                         // 0x148
    int n150;                           // 0x150
    char _unk0x154[0x4];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x17];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x5F];
    unsigned char n1D0;                 // 0x1D0
};
struct Object_143596920_1
{
    long long _unk0x00[2];
};

void* sub_0000000143537330();   // 0x0000000143537330
void* sub_00000001435415B0(void*, void*);   // 0x00000001435415B0
void* IntSettings(void*, long long);   // 0x0000000143541EC0
void* sub_00000001435DBF50(Object_1435DBF50*);   // 0x00000001435DBF50
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650

extern Object_143596920_1 g_0000000148222450;   // 0x0000000148222450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143596920
void* sub_0000000143596920(Object_143596920* pArg1)
{
    pArg1->p08 = 0;
    IntSettings(&pArg1->n10, (long long)sub_0000000143537330());
    IntSettings(&pArg1->n30, (long long)sub_0000000143537330());
    *(Object_143596920_1*)(&pArg1->n50) = g_0000000148222450;
    sub_00000001435DBF50((Object_1435DBF50*)(&pArg1->n60));
    pArg1->pC0 = 0;
    pArg1->nC8 = 0;
    sub_00000001435415B0(&pArg1->nD0, sub_0000000143537330());
    sub_00000001435DBF50((Object_1435DBF50*)(&pArg1->nE8));
    pArg1->p148 = 0;
    pArg1->n150 = 0;
    sub_00000001435415B0(&pArg1->n158, sub_0000000143537330());
    sub_00000001435DBF50((Object_1435DBF50*)(&pArg1->n170));
    sub_00000001435DBF50((Object_1435DBF50*)(&pArg1->n1D0));
    sub_000000014378F650(&pArg1->n00);
    return pArg1;
}
