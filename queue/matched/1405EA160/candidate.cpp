// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140388AC0_1;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_140508E30;
struct Object_140534B10;
struct Object_1405EA160;
struct Object_1405EA160_1;
struct Object_1405EA160_2;
struct Object_1405EA160
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1405EA160_1
{
    float f00;                          // 0x00
};
struct Object_1405EA160_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140388AC0(float, Object_140388AC0_1*);   // 0x0000000140388AC0
void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
bool sub_00000001405E8020(void*, int, float, float);   // 0x00000001405E8020

// 0x00000001405EA160
void* sub_00000001405EA160(void* pArg1, Object_1405EA160_2* pArg2, int nArg3, void* pArg4, double fArg5, Object_1405EA160_1* pArg6)
{
    Object_1405EA160 tLocal1;
    tLocal1.f00 = *(float*)&*(int*)&pArg4 - *(float*)&*(int*)&fArg5;
    tLocal1.f04 = *(float*)((char*)&pArg4 + 4) - *(float*)((char*)&fArg5 + 4);
    float fLocal2 = sub_0000000140508E30((Object_140508E30*)(&tLocal1));
    double fLocal3;
    *(void**)&fLocal3 = pArg4;
    ;
    if (!sub_00000001405E8020(pArg1, nArg3, *(float*)((char*)&fLocal3 + 0), (*(float*)((char*)&fLocal3 + 4))))
    {
        void* pLocal5 = sub_0000000140534B10((Object_140534B10*)(&tLocal1));
        fLocal2 -= 1.0f;
        void* pLocal6 = sub_0000000140388AC0(fLocal2, (Object_140388AC0_1*)(&pLocal5));
        double fLocal7;
        *(void**)&fLocal7 = sub_000000014040E800((Object_14040E800_1*)(&fArg5), (Object_14040E800_2*)(&pLocal6));
        ;
        while (fLocal2 > 0.0f && !sub_00000001405E8020(pArg1, nArg3, *(float*)((char*)&fLocal7 + 0), (*(float*)((char*)&fLocal7 + 4))))
        {
            fLocal2 -= 1.0f;
            void* pLocal9 = sub_0000000140388AC0(fLocal2, (Object_140388AC0_1*)(&pLocal5));
            void* pLocal10 = sub_000000014040E800((Object_14040E800_1*)(&fArg5), (Object_14040E800_2*)(&pLocal9));
            *(void**)&fLocal7 = pLocal10;
        }
        if (0.0f >= fLocal2)
        {
            void* pLocal11 = sub_000000014040E800((Object_14040E800_1*)(&fArg5), (Object_14040E800_2*)(&pLocal5));
            *(void**)&fLocal7 = pLocal11;
        }
        *(float*)((char*)&fLocal3 + 0) = *(float*)((char*)&fLocal7 + 0);
        (*(float*)((char*)&fLocal3 + 4)) = (*(float*)((char*)&fLocal7 + 4));
    }
    pArg6->f00 = fLocal2;
    pArg2->p00 = *(void**)&fLocal3;
    return pArg2;
}
