// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140388AC0_1;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_140AD4780;
struct Object_140AD4780_1;
struct Object_140AD4780_2;
struct Object_140AD4780
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140AD4780_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140AD4780_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140388AC0(float, Object_140388AC0_1*);   // 0x0000000140388AC0
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800

// 0x0000000140AD4780
bool sub_0000000140AD4780(Object_140AD4780_1 tArg1, Object_140AD4780 tArg2, void* pArg3, void* pArg4, Object_140AD4780_2* pArg5)
{
    unsigned char nLocal1 = 0;
    float fLocal2 = tArg2.f00 * (*(float*)((char*)&pArg3 + 4) - tArg1.f04) + tArg2.f04 * (tArg1.f00 - *(float*)&*(int*)&pArg3);
    float fLocal3 = tArg2.f04 * (*(float*)&*(int*)&pArg4 - *(float*)&*(int*)&pArg3) - tArg2.f00 * (*(float*)((char*)&pArg4 + 4) - *(float*)((char*)&pArg3 + 4));
    if (fLocal3 != 0.0f)
    {
        float fLocal4 = fLocal2 / fLocal3;
        if (fLocal4 >= 0.0f && 1.0f >= fLocal4)
        {
            void* pLocal5 = sub_0000000140388C40((Object_140388C40_1*)(&pArg4), (Object_140388C40_2*)(&pArg3));
            void* pLocal6 = sub_0000000140388AC0(fLocal4, (Object_140388AC0_1*)(&pLocal5));
            double fLocal7;
            *(void**)&fLocal7 = sub_000000014040E800((Object_14040E800_1*)(&pArg3), (Object_14040E800_2*)(&pLocal6));
            float fLocal8 = -1.0f;
            if (tArg2.f00 != 0.0f)
            {
                fLocal8 = (*(float*)((char*)&fLocal7 + 0) - tArg1.f00) / tArg2.f00;
            }
            else
            {
                fLocal8 = (*(float*)((char*)&fLocal7 + 4) - tArg1.f04) / tArg2.f04;
            }
            if (fLocal8 >= 0.0f)
            {
                pArg5->p00 = *(void**)&fLocal7;
                nLocal1 = 1;
            }
        }
    }
    return *(bool*)&nLocal1;
}
