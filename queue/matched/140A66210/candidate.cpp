// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140534B10;
struct Object_140A66210;
struct Object_140A66210_1;
struct Object_140A66210_2;
struct Object_140A66210_3;
struct Object_140A66210_4;
struct Object_140A66210
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_140A66210_1
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_140A66210_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140A66210_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A66210_4
{
    int n00;                            // 0x00
};

bool sub_00000001405349A0(void*);   // 0x00000001405349A0
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
float sub_00000001409F1D60(float, float, float, float, float);   // 0x00000001409F1D60
float sub_00000001409F3520(float);   // 0x00000001409F3520
extern "C" float roundf(float);
extern "C" float atan2f(float, float);

// 0x0000000140A66210
void sub_0000000140A66210(Object_140A66210 tArg1, Object_140A66210_1 tArg2, Object_140A66210_3* pArg3, Object_140A66210_4* pArg4)
{
    float fLocal1 = 0.0f;
    float fLocal2 = 0.0f;
    if (tArg1.n00 > tArg2.n00)
    {
        fLocal1 = -1.0f * (float)(tArg1.n00 - tArg2.n00);
    }
    else
    {
        fLocal1 = (float)(tArg2.n00 - tArg1.n00);
    }
    if (tArg1.n04 > tArg2.n04)
    {
        fLocal2 = -1.0f * (float)(tArg1.n04 - tArg2.n04);
    }
    else
    {
        fLocal2 = (float)(tArg2.n04 - tArg1.n04);
    }
    Object_140A66210_2 tLocal3;
    tLocal3.f00 = fLocal1 / 65536.0f;
    tLocal3.f04 = fLocal2 / 65536.0f;
    if (sub_00000001405349A0(&tLocal3))
    {
        void* pLocal4 = sub_0000000140534B10((Object_140534B10*)(&tLocal3));
        *(long long*)((char*)&tLocal3 + 0) = (long long)pLocal4;
        pArg3->n00 = (int)(tLocal3.f00 * 4096.0f);
        pArg3->n04 = (int)(tLocal3.f04 * 4096.0f);
    }
    else
    {
        pArg3->n00 = 0;
        pArg3->n04 = 0;
    }
    float fLocal5 = 2.3561945f;
    float fLocal6 = -atan2f(tLocal3.f00, tLocal3.f04);
    float fLocal7 = sub_00000001409F1D60(sub_00000001409F3520(fLocal6 - 2.3561945f), -3.14159274f, 3.14159274f, 0.0f, 64.0f);
    pArg4->n00 = (unsigned char)((int)roundf(fLocal7) & 63);
}
