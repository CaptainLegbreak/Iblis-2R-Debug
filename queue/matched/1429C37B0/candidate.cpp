// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14087AE00;
struct Object_14298B200;
struct Object_14298B200_1;
struct Object_14298B290;
struct Object_1429A0400;
struct Object_1429C24A0;
struct Object_1429C2950;
struct Object_1429C2950_1;
struct Object_1429CCB70;
struct Object_1429C37B0;
struct Object_1429C37B0_1;
struct Object_1429C37B0_2;
struct Object_1429C37B0_3;
struct Object_1429C37B0_4;
struct Object_1429C37B0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
};
struct alignas(8) Object_1429C37B0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
};
struct Object_1429C37B0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    int n20;                            // 0x20
};
struct Object_1429C37B0_3
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_1429C37B0_4
{
    void* p00;                          // 0x00
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014087AE00(Object_14087AE00*);   // 0x000000014087AE00
void* sub_000000014298B200(Object_14298B200_1*, Object_14298B200*);   // 0x000000014298B200
void* sub_000000014298B290(Object_14298B290*, float, float, float, float);   // 0x000000014298B290
void* sub_00000001429A0400(void*, Object_1429A0400*);   // 0x00000001429A0400
void* sub_00000001429C24A0(Object_1429C24A0*, int);   // 0x00000001429C24A0
void sub_00000001429C2950(Object_1429C2950*, Object_1429C2950_1*);   // 0x00000001429C2950
void* sub_00000001429C2FC0(void*);   // 0x00000001429C2FC0
void sub_00000001429CCB70(Object_1429CCB70*, void*, void*, int, float, int, float);   // 0x00000001429CCB70
void sub_00000001429CD880(void*, void*, int, int, unsigned char, float);   // 0x00000001429CD880
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429C37B0
void sub_00000001429C37B0(void* pArg1, Object_1429C37B0* pArg2, Object_1429C37B0_2* pArg3, unsigned int nArg4, unsigned char nArg5, unsigned char nArg6)
{
    nArg5 || nArg6 || (_wassert(L"show_mesh || show_aabb", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x27C8), 0);
    Object_1429C37B0_3* pLocal1 = (Object_1429C37B0_3*)sub_00000001429C2FC0(pArg1);
    void* pLocal2 = pArg2->n10 > 0 ? pArg2->p18 : 0;
    Object_1429C37B0_1 tLocal3;
    sub_000000014298B200((Object_14298B200_1*)(&tLocal3.n40), (Object_14298B200*)(&pArg3->n00));
    sub_000000014298B290((Object_14298B290*)(&tLocal3.n30), 3.402823466e+38f, 3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f);
    int nLocal4 = pLocal1->n30;
    pLocal1->n30 &= 0xFFFFFFFE;
    unsigned int nLocal5 = nArg4;
    for (; nLocal5 < nArg4 + pArg3->n20; nLocal5 += 3)
    {
        long long aLocal6[3];
        VectorConstructorIterator((long long)aLocal6, 8, 3, (void(*)(void*))sub_000000014087AE00);
        int nLocal7 = 0;
        for (; nLocal7 < 3; ++nLocal7)
        {
            tLocal3.p08 = &pArg2->n20;
            tLocal3.p00 = ((Object_1429C37B0_4*)sub_00000001429C24A0((Object_1429C24A0*)tLocal3.p08, pLocal2 ? ((unsigned short*)pLocal2)[nLocal5 + nLocal7] : nLocal5 + nLocal7))->p00;
            aLocal6[nLocal7] = (long long)tLocal3.p00;
            sub_00000001429C2950((Object_1429C2950*)(&tLocal3.n30), (Object_1429C2950_1*)(&tLocal3));
        }
        if (nArg5)
        {
            sub_00000001429CD880(pLocal1, aLocal6, 3, -0xFF0001, 1, 1.0f);
        }
    }
    if (nArg6)
    {
        void* pLocal8;
        tLocal3.p10 = sub_00000001429A0400(&pLocal8, (Object_1429A0400*)(&tLocal3.n48));
        void* pLocal9;
        tLocal3.p18 = sub_00000001429A0400(&pLocal9, (Object_1429A0400*)(&tLocal3.n40));
        sub_00000001429CCB70((Object_1429CCB70*)pLocal1, tLocal3.p18, tLocal3.p10, -0xFF01, 0.0f, 15, 1.0f);
        void* pLocal10;
        tLocal3.p20 = sub_00000001429A0400(&pLocal10, (Object_1429A0400*)(&tLocal3.n38));
        void* pLocal11;
        tLocal3.p28 = sub_00000001429A0400(&pLocal11, (Object_1429A0400*)(&tLocal3.n30));
        sub_00000001429CCB70((Object_1429CCB70*)pLocal1, tLocal3.p28, tLocal3.p20, -256, 0.0f, 15, 1.0f);
    }
    pLocal1->n30 = nLocal4;
}
