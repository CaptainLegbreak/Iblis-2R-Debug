// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416ABA60;
struct Object_1416ABA60_1;
struct Object_1416ABA60_10;
struct Object_1416ABA60_11;
struct Object_1416ABA60_12;
struct Object_1416ABA60_13;
struct Object_1416ABA60_14;
struct Object_1416ABA60_2;
struct Object_1416ABA60_3;
struct Object_1416ABA60_4;
struct Object_1416ABA60_5;
struct Object_1416ABA60_6;
struct Object_1416ABA60_7;
struct Object_1416ABA60_8;
struct Object_1416ABA60_9;
struct Object_1416ABA60_14
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1416ABA60_13
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_1416ABA60_12
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1416ABA60_11
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_1416ABA60_10
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1416ABA60_9
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1416ABA60_8
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1416ABA60_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1416ABA60_6
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1416ABA60_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1416ABA60_4
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1416ABA60_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1416ABA60_2
{
    void* _unk0x00[2];
};
struct Object_1416ABA60_1
{
    char _unk0x00[0x8];
};
struct Object_1416ABA60
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
};

void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void sub_0000000140FB8DD0(void*, void*);   // 0x0000000140FB8DD0
void* sub_0000000141598490(void*);   // 0x0000000141598490
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void* sub_00000001416AC3C0(void*);   // 0x00000001416AC3C0

// 0x00000001416ABA60
void sub_00000001416ABA60(Object_1416ABA60* pArg1)
{
    void* pLocal1 = sub_0000000141598490(pArg1);
    Object_1416ABA60_1* pLocal2 = (Object_1416ABA60_1*)sub_00000001415991D0(pLocal1);
    for (Object_1416ABA60_1* pLocal3 = (Object_1416ABA60_1*)sub_0000000141599280(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1416ABA60_1* pLocal4 = pLocal2;
        Object_1416ABA60_2 tLocal5;
        void* pLocal6;
        void* pLocal7;
        void* pLocal8;
        void* pLocal9;
        void* pLocal10;
        void* pLocal11;
        long long nLocal12;
        void* pLocal13;
        void* pLocal14;
        void* pLocal15;
        long long nLocal16;
        void* pLocal17;
        void* pLocal18;
        void* pLocal19;
        long long nLocal20;
        void* pLocal21;
        void* pLocal22;
        void* pLocal23;
        long long nLocal24;
        Object_1416ABA60_3 tLocal25;
        Object_1416ABA60_4 tLocal26;
        Object_1416ABA60_5 tLocal27;
        Object_1416ABA60_6 tLocal28;
        Object_1416ABA60_7 tLocal29;
        Object_1416ABA60_8 tLocal30;
        Object_1416ABA60_9 tLocal31;
        Object_1416ABA60_10 tLocal32;
        switch (pArg1->n8C)
        {
        case 1:
            pLocal23 = sub_000000014069DE00(pLocal4);
            tLocal32.f00 = 1.0f;
            tLocal32.f04 = ((Object_1416ABA60_11*)sub_00000001416AC3C0(sub_000000014069DE00(pLocal4)))->f04;
            nLocal24 = *(long long*)&tLocal32;
            sub_0000000140FB8DD0(pLocal23, (void*)nLocal24);
            pLocal21 = sub_000000014069DE00(pLocal4);
            tLocal31.n00 = 0;
            pLocal22 = sub_000000014069DE00(pLocal4);
            tLocal31.n04 = ((Object_1416ABA60_12*)sub_0000000140728570(pLocal22, &pLocal8))->n04;
            sub_00000001415B0AE0(pLocal21, &tLocal31);
            break;
        case 2:
            pLocal19 = sub_000000014069DE00(pLocal4);
            tLocal30.f00 = *(float*)sub_00000001416AC3C0(sub_000000014069DE00(pLocal4));
            tLocal30.f04 = 0.0f;
            nLocal20 = *(long long*)&tLocal30;
            sub_0000000140FB8DD0(pLocal19, (void*)nLocal20);
            pLocal17 = sub_000000014069DE00(pLocal4);
            pLocal18 = sub_000000014069DE00(pLocal4);
            tLocal29.n00 = *(int*)sub_0000000140728570(pLocal18, &pLocal7);
            tLocal29.n04 = 0;
            sub_00000001415B0AE0(pLocal17, &tLocal29);
            break;
        case 3:
            pLocal15 = sub_000000014069DE00(pLocal4);
            tLocal28.f00 = *(float*)sub_00000001416AC3C0(sub_000000014069DE00(pLocal4));
            tLocal28.f04 = 1.0f;
            nLocal16 = *(long long*)&tLocal28;
            sub_0000000140FB8DD0(pLocal15, (void*)nLocal16);
            pLocal13 = sub_000000014069DE00(pLocal4);
            pLocal14 = sub_000000014069DE00(pLocal4);
            tLocal27.n00 = *(int*)sub_0000000140728570(pLocal14, &pLocal6);
            tLocal27.n04 = 0;
            sub_00000001415B0AE0(pLocal13, &tLocal27);
            break;
        case 0:
        default:
            pLocal11 = sub_000000014069DE00(pLocal4);
            tLocal26.f00 = 0.0f;
            tLocal26.f04 = ((Object_1416ABA60_13*)sub_00000001416AC3C0(sub_000000014069DE00(pLocal4)))->f04;
            nLocal12 = *(long long*)&tLocal26;
            sub_0000000140FB8DD0(pLocal11, (void*)nLocal12);
            pLocal9 = sub_000000014069DE00(pLocal4);
            tLocal25.n00 = 0;
            pLocal10 = sub_000000014069DE00(pLocal4);
            tLocal25.n04 = ((Object_1416ABA60_14*)sub_0000000140728570(pLocal10, &tLocal5))->n04;
            sub_00000001415B0AE0(pLocal9, &tLocal25);
        }
    }
}
