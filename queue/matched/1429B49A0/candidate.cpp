// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429B49A0;
struct Object_1429B49A0_1;
struct Object_1429B49A0_2;
struct Object_1429B49A0_3;
struct Object_1429B49A0_4;
struct Object_1429B49A0
{
    double f00;                         // 0x00
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
};
struct Object_1429B49A0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_1429B49A0_2
{
    double f00;                         // 0x00
};
struct Object_1429B49A0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429B49A0_4
{
    void* p00;                          // 0x00
};

void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
void sub_00000001429A02A0(void*, void*, void*, void*);   // 0x00000001429A02A0
void* sub_00000001429B41C0(void*, void*, void*);   // 0x00000001429B41C0

// 0x00000001429B49A0
void sub_00000001429B49A0(Object_1429B49A0_1* pArg1, void* pArg2, Object_1429B49A0_3* pArg3, Object_1429B49A0_2* pArg4, Object_1429B49A0_4* pArg5)
{
    Object_1429B49A0 tLocal1;
    sub_00000001429A02A0(&tLocal1.p10, pArg2, &pArg1->n10, pArg3);
    sub_00000001429A02A0(&tLocal1.n18, sub_000000014299F9C0(&tLocal1.n20, &pArg1->n10, &pArg1->n18), pArg2, pArg3);
    sub_000000014299FA20(&tLocal1, &tLocal1.n18, &tLocal1.p10);
    sub_00000001429B41C0(&tLocal1.f08, pArg1, *(void**)&tLocal1.f00);
    *(void**)&pArg4->f00 = tLocal1.p10;
    if (pArg3->f00 == 0.0f)
    {
        *(float*)((char*)pArg4 + 0) -= tLocal1.f08 - *(float*)&*(int*)((char*)&tLocal1 + 0);
    }
    if (pArg3->f04 == 0.0f)
    {
        *(float*)((char*)pArg4 + 4) -= tLocal1.f0C - *(float*)&*(int*)((char*)&tLocal1 + 4);
    }
    pArg5->p00 = (void*)(*(long long*)((char*)&tLocal1 + 8));
}
