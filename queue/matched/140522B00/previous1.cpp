// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140391BE0;
struct Object_14040E7A0_1;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_140534B10;
struct UNIT;
struct Object_140522B00;
struct Object_140522B00_1;
struct Object_140522B00_2;
struct Object_140522B00_3;
struct Object_140522B00
{
    Object_140522B00() = default; Object_140522B00(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    double f08;                         // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140522B00_1
{
    int n00;                            // 0x00
};
struct Object_140522B00_2
{
    int n00;                            // 0x00
};
struct Object_140522B00_3
{
    double f00;                         // 0x00
};

void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
extern "C" float roundf(float);

// 0x0000000140522B00
void sub_0000000140522B00(void* pArg1, void* pArg2, void* pArg3, Object_140522B00_1* pArg4, Object_140522B00_2* pArg5)
{
    Object_140522B00 tLocal1;
    if (pArg2)
    {
        sub_0000000140391BE0((UNIT*)pArg2, (Object_140391BE0*)(&tLocal1));
    }
    else
    {
        tLocal1.f00 = (float)pArg4->n00;
        tLocal1.f04 = (float)pArg5->n00;
    }
    tLocal1.n10 = 11;
    tLocal1.n14 = 13;
    float fLocal2 = -1.0f;
    int nLocal3 = 11;
    for (; nLocal3 <= 13; ++nLocal3)
    {
        void* pLocal4 = sub_000000014040E7A0((Object_14040E7A0_1*)pArg3, (float)nLocal3);
        Object_140522B00_3 tLocal5;
        *(void**)&tLocal5.f00 = sub_000000014040E800((Object_14040E800_1*)(&tLocal1), (Object_14040E800_2*)(&pLocal4));
        *(float*)&*(int*)((char*)&tLocal5 + 0) = roundf(*(float*)&*(int*)((char*)&tLocal5 + 0));
        *(float*)&*(int*)((char*)&tLocal5 + 4) = roundf(*(float*)&*(int*)((char*)&tLocal5 + 4));
        void* pLocal6 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal5), (Object_140388C40_2*)(&tLocal1));
        void* pLocal7 = sub_0000000140534B10((Object_140534B10*)(&pLocal6));
        float fLocal8 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal7), (Object_140508DE0_1*)pArg3);
        if (fLocal8 > fLocal2)
        {
            *(void**)&tLocal1.f08 = *(void**)&tLocal5.f00;
            fLocal2 = fLocal8;
        }
    }
    pArg4->n00 = (int)(*(float*)&*(int*)((char*)&tLocal1 + 8));
    pArg5->n00 = (int)(*(float*)&*(int*)((char*)&tLocal1 + 12));
}
