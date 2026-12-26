

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_14102C1A0;
struct Object_142F16DE0;
struct Object_142F16DE0_1;
struct Object_142F16DE0_2;
union Object_142F16DE0_3;
struct Object_142F16DE0_4;
struct Object_142F16DE0_5;
struct Object_142F16DE0_6;
struct Object_142F16DE0
{
    void* _unk0x00[2];
};
struct Object_142F16DE0_1
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_142F16DE0_2
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
};
union Object_142F16DE0_3
{
    struct
    {
        float f00;                          // 0x00
        float f04;                          // 0x04
    };
    char _bytes[8];
};
struct Object_142F16DE0_4
{
    void* _unk0x00[2];
};
struct Object_142F16DE0_5
{
    long long _unk0x00[5];
};
struct Object_142F16DE0_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

extern char g_0000000147B1371A[];   // 0x0000000147B1371A
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* length(void*);   // 0x0000000140363840
void* sub_00000001403679B0(void*);   // 0x00000001403679B0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000141028510(void*);   // 0x0000000141028510
void* sub_00000001410299D0(void*);   // 0x00000001410299D0
void* sub_000000014102C1A0(Object_14102C1A0*);   // 0x000000014102C1A0
float Text(void*, ...);   // 0x000000014294E2D0
int sub_000000014295AE10(void*, void*, int, int, void*, float, float, void*, int);   // 0x000000014295AE10
void sub_0000000142995CA0(int, int);   // 0x0000000142995CA0
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142997060(void*);   // 0x0000000142997060
void* sub_0000000142F52A50(void*);   // 0x0000000142F52A50

struct Vec2_1403D4670
{
    Vec2_1403D4670(float, float);   // 0x00000001403D4670
    // iblis: differs a constructor
    float f00, f04;
};

// 0x0000000142F16DE0
void sub_0000000142F16DE0(void* pArg1, float fArg2, Object_142F16DE0_6* pArg3, Object_142F16DE0_2* pArg4, unsigned char nArg5, void* pArg6)
{
    Object_142F16DE0 tLocal1;
    sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1), 0.0f, 0.0f, 0.0f, 0.0f);
    sub_0000000142995D60(7, &tLocal1);
    unsigned int nLocal2 = 0;
    void* pLocal3 = pArg1;
    Object_142F16DE0_1* pLocal4 = (Object_142F16DE0_1*)sub_0000000141028510(pLocal3);
    void* pLocal5 = sub_00000001410299D0(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_142F16DE0_1*)(&pLocal4->n04))
    {
        float fLocal6 = pLocal4->f00;
        if (fArg2 > fLocal6)
        {
            float fLocal7 = pArg4->f04 * (fLocal6 / fArg2);
            if (fLocal6 > 0.0f && 10.0f > fLocal7)
            {
                continue;
            }
            Object_142F16DE0_3 tLocal8;
            tLocal8.f00 = fLocal6;
            tLocal8.f04 = fLocal6;
            sub_0000000142997060(pArg3);
            if ((void*)(unsigned long long)nLocal2 < sub_000000014102C1A0((Object_14102C1A0*)pArg6))
            {
                sub_0000000142995CA0(38, ((int*)sub_00000001403679B0(pArg6))[nLocal2]);
            }
            else
            {
                Object_142F16DE0_4 tLocal9;
                sub_00000001403D46C0((Object_1403D46C0*)(&tLocal9), 0.5f, 0.5f, 0.5f, 1.0f);
                sub_0000000142995D60(38, &tLocal9);
            }
            void* pLocal10 = (void*)(*(long long*)((char*)pArg4 + 0));
            void* pLocal11 = sub_0000000142F52A50(&tLocal8);
            sub_000000014295AE10(g_0000000147B1371A, pLocal11, 2, 0, 0, 0.0f, fArg2, pLocal10, 4);
            sub_0000000142995E00(1);
            if (nArg5)
            {
                Object_142F16DE0_5 tLocal12;
                InlineString16(&tLocal12);
                Format(&tLocal12, (void*)"%.1f", (double)fLocal6);
                float fLocal13 = 6.0f * (float)(unsigned long long)length(&tLocal12);
                Vec2_1403D4670 tLocal14{ pArg3->f00 - fLocal13, pArg3->f04 + (pArg4->f04 - fLocal7) - 8.0f };
                sub_0000000142997060(&tLocal14);
                Text((void*)"%s", c_str(&tLocal12));
                FreeBuffer(*(Buffer*)(&tLocal12));
            }
        }
        ++nLocal2;
    }
    sub_0000000142995E00(1);
    sub_0000000142997060(pArg3);
}
