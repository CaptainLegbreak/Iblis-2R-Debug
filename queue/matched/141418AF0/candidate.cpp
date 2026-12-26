// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141003ED0_3;
struct Object_1410081E0;
struct Object_142EF65C0;
struct Object_142EF6AD0_1;
struct Object_142EF6D20;
struct Object_142EF6F00;
struct Object_141418AF0;
struct Object_141418AF0_1;
struct Object_141418AF0_2;
struct Object_141418AF0_3;
struct Object_141418AF0_4;
struct Object_141418AF0_5;
struct Object_141418AF0_6;
struct Object_141418AF0_7;
struct Object_141418AF0_8;
struct Object_141418AF0_9;
struct Object_141418AF0_10;
struct Object_141418AF0_11;
struct Object_141418AF0_12;
struct Object_141418AF0_13;
struct Object_141418AF0_12;
struct Object_141418AF0_15;
struct Object_141418AF0
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_141418AF0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141418AF0_2
{
    char _unk0x00[0x100];
    long long a100[56];
    void* p2C0;                         // 0x2C0
    char _unk0x2C8[0x58];
    long long a320[6];
    long long a350[1];
};
struct Object_141418AF0_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x53];
    float f64;                          // 0x64
    float f68;                          // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
};
struct Object_141418AF0_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_141418AF0_5
{
    double f00;                         // 0x00
};
struct Object_141418AF0_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_141418AF0_7
{
    double f00;                         // 0x00
};
struct Object_141418AF0_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_141418AF0_9
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_141418AF0_10
{
    long long _unk0x00[2];
};
struct Object_141418AF0_11
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_141418AF0_12
{
    Object_141418AF0_12() = default;
    Object_141418AF0_12(int, int, int);
    void* p00;                          // 0x00
    void* _unk0x08[1];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_141418AF0_13
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
    int n50;                            // 0x50
};
struct Object_141418AF0_15
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern char g_000000014AA75660[];   // 0x000000014AA75660
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void* sub_0000000140FFCEB0();   // 0x0000000140FFCEB0
void sub_0000000141003ED0(void*, Object_141418AF0_10, Object_141418AF0_10, Object_141003ED0_3*);   // 0x0000000141003ED0
// iblis: differs a struct is passed by value
void* sub_0000000141004300();   // 0x0000000141004300
void sub_00000001410081E0(Object_1410081E0*, void*, float, float, float, float, void*);   // 0x00000001410081E0
Object_141418AF0_12 sub_0000000141008790(void*, int);   // 0x0000000141008790
// iblis: differs it hands back a struct
void* sub_000000014141EBB0(void*);   // 0x000000014141EBB0
void* sub_000000014141F0C0(void*);   // 0x000000014141F0C0
void* sub_0000000141430B20(void*, void*, unsigned char);   // 0x0000000141430B20
void* sub_0000000141430F30(void*, unsigned short);   // 0x0000000141430F30
void sub_0000000142EF65C0(Object_142EF65C0*, void*);   // 0x0000000142EF65C0
void sub_0000000142EF6AD0(Object_142EF6AD0_1*, int, void*, void*, int, int);   // 0x0000000142EF6AD0
float sub_0000000142EF6D20(Object_142EF6D20*, void*);   // 0x0000000142EF6D20
void sub_0000000142EF6F00(Object_142EF6F00*, int*);   // 0x0000000142EF6F00

// 0x0000000141418AF0
void sub_0000000141418AF0()
{
    Object_141418AF0_2* pLocal1 = (Object_141418AF0_2*)sub_0000000141004300();
    void* pLocal2 = g_000000014AA75660;
    Object_141418AF0* pLocal3 = (Object_141418AF0*)sub_000000014141EBB0(pLocal2);
    void* pLocal4 = sub_000000014141F0C0(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_141418AF0*)(&pLocal3->n78))
    {
        Object_141418AF0_1* pLocal5 = (Object_141418AF0_1*)pLocal3;
        if (!pLocal5->n00)
        {
            Object_141418AF0_3* pLocal6 = (Object_141418AF0_3*)(&pLocal5->n04);
            Object_141418AF0_11* pLocal7 = (Object_141418AF0_11*)sub_0000000141430F30((void*)pLocal1->a350[pLocal6->n04], pLocal6->n00);
            if (pLocal7)
            {
                if (sub_0000000140FFCA80())
                {
                    sub_00000001410081E0((Object_1410081E0*)pLocal7, pLocal1->p2C0, (float)pLocal6->n08 + (float)pLocal6->n6C, (float)pLocal6->n0C + (float)pLocal6->n70, pLocal6->f64, pLocal6->f68, &pLocal6->n10);
                }
                Object_141418AF0_4 tLocal8;
                tLocal8.f00 = 0.0f;
                tLocal8.f04 = 0.0f;
                Object_141418AF0_5 tLocal9;
                *(void**)&tLocal9.f00 = sub_0000000141430B20(pLocal7, (void*)(*(long long*)((char*)&tLocal8 + 0)), 0);
                Object_141418AF0_6 tLocal10;
                tLocal10.f00 = 1.0f;
                tLocal10.f04 = 1.0f;
                Object_141418AF0_7 tLocal11;
                *(void**)&tLocal11.f00 = sub_0000000141430B20(pLocal7, (void*)(*(long long*)((char*)&tLocal10 + 0)), 0);
                Object_141418AF0_8 tLocal12;
                tLocal12.f00 = *(float*)&*(int*)((char*)&tLocal9 + 0);
                tLocal12.f04 = *(float*)&*(int*)((char*)&tLocal9 + 4);
                tLocal12.f08 = *(float*)&*(int*)((char*)&tLocal11 + 0);
                tLocal12.f0C = *(float*)&*(int*)((char*)&tLocal11 + 4);
                Object_141418AF0_9 tLocal13;
                tLocal13.f00 = (float)pLocal6->n6C;
                tLocal13.f04 = (float)pLocal6->n70;
                tLocal13.f08 = pLocal6->f64;
                tLocal13.f0C = pLocal6->f68;
                sub_0000000141003ED0(pLocal7->p30, *(Object_141418AF0_10*)(&tLocal13), *(Object_141418AF0_10*)(&tLocal12), (Object_141003ED0_3*)(&pLocal6->n10));
            }
        }
        else
        {
            if (pLocal5->n00 == 1)
            {
                Object_141418AF0_13* pLocal14 = (Object_141418AF0_13*)(&pLocal5->n04);
                void* pLocal15 = sub_0000000140FFCEB0();
                Object_141418AF0_12 tLocal16;
                tLocal16 = sub_0000000141008790(&pLocal14->n00, 80);
                sub_0000000142EF6AD0((Object_142EF6AD0_1*)pLocal15, 0, (void*)pLocal1->a320[1], tLocal16.p00, tLocal16.n10, tLocal16.n14);
                sub_0000000142EF65C0((Object_142EF65C0*)pLocal15, (void*)pLocal1->a100[pLocal14->n50]);
                Object_141418AF0_15 tLocal17;
                tLocal17.n0C = 0;
                tLocal17.n04 = 1;
                tLocal17.n00 = 4;
                tLocal17.n08 = 0;
                sub_0000000142EF6F00((Object_142EF6F00*)pLocal15, (int*)(&tLocal17));
            }
            else
            {
                if (pLocal5->n00 == 2)
                {
                    void* pLocal18 = sub_0000000140FFCEB0();
                    sub_0000000142EF6D20((Object_142EF6D20*)pLocal18, &pLocal5->n04);
                }
            }
        }
    }
}
