// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E610;
struct Object_14069E520;
struct Object_143F60810;
struct Object_143F609D0;
struct Object_143F609D0_1;
struct Object_143F609D0_2;
struct Object_143F609D0_3;
struct Object_143F609D0_4;
struct Object_143F609D0_5;
struct Object_143F609D0_6;
struct Object_143F609D0_7;
struct Object_143F609D0_8;
struct TipWidget_140603F60;
struct Object_143F609D0_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_143F609D0_8
{
    char _unk0x00[0x8];
    Object_143F609D0_7 t08;                 // 0x08
};
struct Object_143F609D0_5
{
    void* _unk0x00[2];
};
struct Object_143F609D0_6
{
    char _unk0x00[0x8];
    Object_143F609D0_5 t08;                 // 0x08
};
struct Object_143F609D0_3
{
    void* _unk0x00[2];
};
struct Object_143F609D0_4
{
    char _unk0x00[0x8];
    Object_143F609D0_3 t08;                 // 0x08
};
struct Object_143F609D0_2
{
    void* _unk0x00[2];
};
struct Object_143F609D0_1
{
    void* _unk0x00[2];
};
struct Object_143F609D0
{
    void* _unk0x00[2];
};
struct Object_14041E4B0
{
    void* _unk0x00[2];
};
struct TipWidget_140603F60
{
    char _unk0x00[0x598];
    float f598;                             // 0x598
    float f59C;                             // 0x59C
    int n5A0;                               // 0x5A0
    char _unk0x5A4[0x4];
    Object_143F60810* p5A8;                 // 0x5A8
    void* p5B0;                             // 0x5B0
    Object_14069E520* p5B8;                 // 0x5B8
    Object_14069E520* p5C0;                 // 0x5C0
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670
void* sub_00000001404D5900(int, int, unsigned char);   // 0x00000001404D5900
void* sub_000000014068DAB0(void*, void*);   // 0x000000014068DAB0
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
void sub_00000001415E69A0(TipWidget_140603F60*);   // 0x00000001415E69A0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143F5EE90(void*);   // 0x0000000143F5EE90
int sub_0000000143F60810(Object_143F60810*);   // 0x0000000143F60810
void* sub_0000000143F616D0(void*, unsigned char);   // 0x0000000143F616D0
void* sub_0000000143F617F0(float);   // 0x0000000143F617F0
void* sub_0000000143F61820(void*, void*);   // 0x0000000143F61820
void* sub_0000000143F61860(unsigned int);   // 0x0000000143F61860
bool sub_0000000143F634F0(void*);   // 0x0000000143F634F0

// 0x0000000143F609D0
void sub_0000000143F609D0(TipWidget_140603F60* pArg1)
{
    void* pLocal1 = pArg1->p5B0;
    Object_143F609D0 tLocal2;
    sub_0000000140384160(&tLocal2, sub_0000000143F61860(pArg1->n5A0));
    sub_00000001415D8460(pLocal1, &tLocal2);
    Object_14069E520* pLocal3 = pArg1->p5B8;
    Object_143F609D0_1 tLocal4;
    sub_0000000140384160(&tLocal4, sub_00000001404D5900(pArg1->n5A0, 1, 0));
    sub_00000001415D8460(pLocal3, &tLocal4);
    Object_14069E520* pLocal5 = pArg1->p5C0;
    Object_143F609D0_2 tLocal6;
    sub_0000000140384160(&tLocal6, sub_00000001404D5900(pArg1->n5A0, 0, 0));
    sub_00000001415D8460(pLocal5, &tLocal6);
    Object_143F609D0_3 tLocal7;
    tLocal7 = *(Object_143F609D0_3*)sub_0000000143F616D0(pArg1, 1);
    ((Object_143F609D0_4*)sub_000000014069E520(pArg1->p5B8))->t08 = tLocal7;
    Object_143F609D0_5 tLocal8;
    tLocal8 = *(Object_143F609D0_5*)sub_0000000143F616D0(pArg1, 0);
    ((Object_143F609D0_6*)sub_000000014069E520(pArg1->p5C0))->t08 = tLocal8;
    if ((void*)sub_0000000143F5EE90(pArg1->p5A8) == (void*)pArg1)
    {
        Object_14041E4B0 tLocal9;
        sub_000000014069E3F0(pArg1, &tLocal9);
        int nLocal10 = sub_000000014041E4B0(&tLocal9);
        int nLocal11 = sub_000000014041E610((Object_14041E610*)(&tLocal9));
        int nLocal12 = sub_000000014041E670(&tLocal9);
        int nLocal13 = sub_000000014041E520(&tLocal9);
        sub_0000000141002B60(nLocal13, nLocal12, nLocal11, nLocal10, 0, 1, 1);
    }
    if (sub_0000000143F60810(pArg1->p5A8) == pArg1->n5A0)
    {
        void* pLocal14 = sub_0000000143F617F0(pArg1->f59C);
        void* pLocal15 = sub_0000000143F617F0(pArg1->f598);
        void* pLocal16 = sub_000000014068DAB0(pLocal14, pLocal15);
        void* pLocal17 = (void*)TIME_GetNanoseconds();
        void* pLocal18 = sub_0000000143F61820(pLocal17, pLocal16);
        if (sub_0000000140755210((long long)pLocal18, (long long)pLocal15))
        {
            Object_14069E520* pLocal19 = sub_0000000143F634F0(pArg1->p5A8) ? pArg1->p5B8 : pArg1->p5C0;
            Object_143F609D0_7 tLocal20;
            tLocal20.n00 = 0;
            tLocal20.n04 = 0;
            tLocal20.n08 = 0;
            tLocal20.n0C = 0;
            ((Object_143F609D0_8*)sub_000000014069E520(pLocal19))->t08 = tLocal20;
        }
    }
    sub_00000001415E69A0(pArg1);
}
