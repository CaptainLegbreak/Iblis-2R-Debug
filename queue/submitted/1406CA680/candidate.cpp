// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406CA680;
struct Object_1406CA680_1;
struct Object_1406CA680_2;
struct Object_1406CA680_3;
#pragma pack(push, 1)
struct Object_1406CA680_3
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406CA680_2
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_1406CA680_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
};
struct Object_1406CA680
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
};

float bcAbs(float);   // 0x000000014041B140
float sub_000000014155CF80(void*, float);   // 0x000000014155CF80
float sub_0000000141580310(int);   // 0x0000000141580310

// 0x00000001406CA680
bool sub_00000001406CA680(Object_1406CA680* pArg1, Object_1406CA680_2* pArg2, Object_1406CA680_1* pArg3, Object_1406CA680_3* pArg4, unsigned char nArg5)
{
    bool bLocal1 = false;
    float fLocal2 = sub_0000000141580310(pArg1->n1C);
    float fLocal3 = sub_0000000141580310(pArg3->n1C);
    Object_1406CA680_2 tLocal4;
    tLocal4 = *pArg2;
    float fLocal5 = fLocal2 * (sub_000000014155CF80(&tLocal4, pArg1->f14) * (float)pArg1->n18) / 255.0f;
    Object_1406CA680_3 tLocal6;
    tLocal6 = *pArg4;
    float fLocal7 = fLocal3 * (sub_000000014155CF80(&tLocal6, pArg3->f14) * (float)pArg3->n18) / 255.0f;
    float fLocal8 = fLocal5 - fLocal7;
    float fLocal9 = 0.2f;
    bool bLocal10 = bcAbs(fLocal8) >= 0.2f;
    float fLocal11 = 0.5f;
    float fLocal12 = 0.1f;
    if (0.5f > fLocal7 && (bLocal10 || nArg5 || 0.1f > fLocal7))
    {
        if (bLocal10 || pArg1->n10 == pArg3->n10)
            bLocal1 = fLocal5 > fLocal7;
        else
            bLocal1 = pArg1->n10 > pArg3->n10;
    }
    return bLocal1;
}
