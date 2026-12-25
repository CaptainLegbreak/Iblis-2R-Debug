// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_14069E350;
struct Object_1415D26B0;
struct Object_1415D2990;
struct Object_1415D2990_1;
struct Object_1415D2990_2;
struct Object_1415D2990_3;
struct Object_142999C80_1;
struct Object_14299B4E0;
struct Object_1415D2990_3
{
    void* _unk0x00[2];
};
struct Object_1415D2990_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void* Slot11();
};
struct Object_1415D2990_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_1415D2990
{
    char _unk0x00[0x38];
};

extern void* g_000000014ABD04C8;   // 0x000000014ABD04C8
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069DD90(void*, void*);   // 0x000000014069DD90
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_000000014072C410(void*);   // 0x000000014072C410
unsigned char sub_00000001415D26B0(Object_1415D26B0*, void*);   // 0x00000001415D26B0
void sub_00000001415D3010(int, void*, void*);   // 0x00000001415D3010
void* sub_00000001415D6350(void*);   // 0x00000001415D6350
void sub_00000001415D6500(void*);   // 0x00000001415D6500
void* sub_00000001415D65E0(void*);   // 0x00000001415D65E0
void* sub_00000001415D68D0(void*);   // 0x00000001415D68D0
void* sub_00000001415D6EC0(void*);   // 0x00000001415D6EC0
void* sub_00000001415D7090(void*);   // 0x00000001415D7090
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
bool sub_00000001429597A0(void*, int, void*, ...);   // 0x00000001429597A0
float sub_0000000142959A60();   // 0x0000000142959A60
float sub_0000000142959BB0();   // 0x0000000142959BB0
void sub_0000000142959E40(unsigned char, int);   // 0x0000000142959E40
void sub_0000000142995A10(float);   // 0x0000000142995A10
void sub_0000000142996790(float, float);   // 0x0000000142996790
bool sub_00000001429998C0(int);   // 0x00000001429998C0
void* sub_0000000142999C80(Object_142999C80_1*);   // 0x0000000142999C80
void* sub_000000014299B4E0(Object_14299B4E0*);   // 0x000000014299B4E0

// 0x00000001415D2990
void sub_00000001415D2990(Object_1415D2990_1* pArg1, int nArg2, int nArg3)
{
    Object_1415D2990 tLocal1;
    sub_00000001415D6350(&tLocal1);
    sub_00000001415D3010(nArg3, &pArg1->n58, &tLocal1);
    Object_1415D2990* pLocal2 = &tLocal1;
    unsigned short* pLocal3 = (unsigned short*)sub_00000001415D6EC0(pLocal2);
    for (unsigned short* pLocal4 = (unsigned short*)sub_00000001415D7090(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        unsigned short* pLocal5 = pLocal3;
        void* pLocal6 = &pArg1->n58;
        void* pLocal7 = sub_000000014069DD90(pLocal6, (void*)(unsigned long long)(unsigned int)*pLocal5);
        int nLocal8 = 192;
        if (!sub_000000014069E350((Object_14069E350*)sub_000000014069DE00(pLocal7)))
            nLocal8 |= 264;
        if (sub_00000001415D65E0(pLocal7) == g_000000014ABD04C8)
            nLocal8 |= 1;
        int nLocal9 = 0;
        Object_1415D26B0* pLocal10;
        void* pLocal11;
        switch (nArg2)
        {
        case 2:
            nLocal9 = 1;
            break;
        case 3:
            nLocal9 = sub_000000014040F370(sub_000000014069DE00(pLocal7)) ? 1 : 2;
            break;
        case 4:
            nLocal9 = sub_000000014038FF10((Object_14038FF10*)sub_000000014069DE00(pLocal7)) ? 1 : 2;
            break;
        case 5:
            nLocal9 = 2;
            break;
        case 6:
            if (sub_000000014072C410(pLocal7) == g_000000014ABD04C8)
            {
                sub_0000000142995A10(0.5f);
                break;
            }
            pLocal10 = (Object_1415D26B0*)sub_000000014069DE00(pLocal7);
            pLocal11 = g_000000014ABD04C8;
            nLocal9 = sub_00000001415D26B0(pLocal10, pLocal11) ? 1 : 2;
        }
        if (nLocal9 != 0 && (nLocal8 & 0x100) != 256)
            sub_0000000142959E40(nLocal9 == 1 ? true : false, 0);
        void* pLocal12 = sub_0000000140699950(sub_000000014069DE00(pLocal7));
        void* pLocal13 = sub_000000014072C410(pLocal7);
        bool bLocal14 = sub_00000001429597A0(pLocal13, nLocal8, (void*)"%s", pLocal12);
        void* pLocal15;
        void* pLocal16;
        if (sub_00000001429998C0(0) && *(float*)sub_000000014299B4E0((Object_14299B4E0*)(&pLocal16)) - *(float*)sub_0000000142999C80((Object_142999C80_1*)(&pLocal15)) > sub_0000000142959BB0())
            g_000000014ABD04C8 = sub_000000014072C410(pLocal7);
        sub_0000000142996790(0.0f, -1.0f);
        Object_1415D2990_2* pLocal17 = (Object_1415D2990_2*)sub_000000014069DE00(pLocal7);
        void* pLocal18 = sub_00000001415D68D0(pLocal17->Slot11());
        Object_1415D2990_3 tLocal19;
        void* pLocal20 = sub_00000001403D46C0(&tLocal19, 0.75f, 0.75f, 0.75f, 1.0f);
        sub_000000014294E3C0(pLocal20, (void*)"%s", pLocal18);
        if (sub_00000001429998C0(0))
            g_000000014ABD04C8 = sub_000000014072C410(pLocal7);
        if (sub_000000014069E350((Object_14069E350*)sub_000000014069DE00(pLocal7)) > nullptr && bLocal14)
        {
            void* pLocal21 = sub_000000014069DE00(pLocal7);
            sub_00000001415D2990((Object_1415D2990_1*)pLocal21, nArg2, nArg3);
            sub_0000000142959A60();
        }
    }
    sub_00000001415D6500(&tLocal1);
}
