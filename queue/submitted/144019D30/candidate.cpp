// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E750;
struct Object_1415FD020;
struct Object_14401A280_1;
struct Object_14401BAE0;
struct Widget;
struct Object_144019D30;
struct Object_144019D30_1;
struct Object_144019D30_2;
struct Object_144019D30_3;
struct Object_144019D30_4;
struct Object_144019D30_5;
struct Object_144019D30
{
    char _unk0x00[0x198];
    void* p198;                         // 0x198
    char _unk0x1A0[0x8];
    void* p1A8;                         // 0x1A8
    char _unk0x1B0[0x8];
    void* p1B8;                         // 0x1B8
    void* p1C0;                         // 0x1C0
    void* p1C8;                         // 0x1C8
    void* p1D0;                         // 0x1D0
    void* p1D8;                         // 0x1D8
    void* p1E0;                         // 0x1E0
};
struct Object_144019D30_1
{
    void* _unk0x00[2];
};
struct Object_144019D30_2
{
    void* _unk0x00[2];
};
struct Object_144019D30_3
{
    void* _unk0x00[3];
};
struct Object_144019D30_4
{
    int n00;                            // 0x00
};
struct Object_144019D30_5
{
    unsigned char n00;                  // 0x00
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_000000014B84D9A8[];   // 0x000000014B84D9A8
extern char g_000000014B84D9D8[];   // 0x000000014B84D9D8
extern char g_000000014B84DA30[];   // 0x000000014B84DA30
extern char g_000000014B84DA38[];   // 0x000000014B84DA38
extern char g_000000014B84DA68[];   // 0x000000014B84DA68
extern char g_000000014B84DA6C[];   // 0x000000014B84DA6C
extern char g_000000014B84DA70[];   // 0x000000014B84DA70
extern char g_000000014B84DA78[];   // 0x000000014B84DA78
extern char g_000000014B84DAA8[];   // 0x000000014B84DAA8
extern char g_000000014B84DAB0[];   // 0x000000014B84DAB0
int sub_000000014041E750(Object_14041E750*);   // 0x000000014041E750
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
bool sub_00000001406B9A50(void*);   // 0x00000001406B9A50
void* sub_00000001406BAC60(void*);   // 0x00000001406BAC60
bool sub_0000000140FB3030(void*);   // 0x0000000140FB3030
void* sub_0000000140FB3720(void*);   // 0x0000000140FB3720
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void sub_0000000141603830(void*, void*);   // 0x0000000141603830
void sub_000000014161E570(void*, int);   // 0x000000014161E570
void* sub_0000000143EC2710();   // 0x0000000143EC2710
void sub_0000000144019BE0(Widget*, int);   // 0x0000000144019BE0
void sub_000000014401A280(Object_14401A280_1*, unsigned char);   // 0x000000014401A280
bool sub_000000014401BAE0(Object_14401BAE0*, void*);   // 0x000000014401BAE0

// 0x0000000144019D30
void sub_0000000144019D30(Object_144019D30* pArg1)
{
    if (pArg1->p198 && sub_00000001406B9A50(g_000000014B84DA78))
    {
        void* pLocal1 = pArg1->p198;
        void* pLocal2 = sub_00000001406BAC60(g_000000014B84DA78);
        Object_144019D30_1 tLocal3;
        ((sub_00000001403C03E0_Pair*)pLocal2)->Make(&tLocal3);
        sub_0000000141603830(pLocal1, &tLocal3);
    }
    if (pArg1->p1A8 && sub_00000001406B9A50(g_000000014B84DA38))
    {
        void* pLocal4 = pArg1->p1A8;
        void* pLocal5 = sub_00000001406BAC60(g_000000014B84DA38);
        Object_144019D30_2 tLocal6;
        ((sub_00000001403C03E0_Pair*)pLocal5)->Make(&tLocal6);
        sub_0000000141603830(pLocal4, &tLocal6);
    }
    if (pArg1->p1B8 && sub_00000001406B9A50(g_000000014B84D9A8))
    {
        void* pLocal7 = pArg1->p1B8;
        void* pLocal8 = sub_00000001406BAC60(g_000000014B84D9A8);
        Object_144019D30_3 tLocal9;
        ((sub_00000001403C03E0_Pair*)pLocal8)->Make(&tLocal9);
        sub_0000000141603830(pLocal7, &tLocal9);
    }
    if (sub_0000000140561820(g_000000014B84DA70))
    {
        sub_0000000144019BE0((Widget*)pArg1, ((Object_144019D30_4*)sub_00000001405628F0(g_000000014B84DA70))->n00);
    }
    if (pArg1->p1C0 && sub_0000000140561820(g_000000014B84DAB0))
    {
        void* pLocal10 = pArg1->p1C0;
        int nLocal11 = ((Object_144019D30_4*)sub_00000001405628F0(g_000000014B84DAB0))->n00;
        sub_000000014161E570(pLocal10, nLocal11);
    }
    if (pArg1->p1C8 && sub_0000000140561820(g_000000014B84DA30))
    {
        void* pLocal12 = pArg1->p1C8;
        int nLocal13 = ((Object_144019D30_4*)sub_00000001405628F0(g_000000014B84DA30))->n00;
        sub_000000014161E570(pLocal12, nLocal13);
    }
    if (pArg1->p1D0 && sub_0000000140FB3030(g_000000014B84D9D8))
    {
        void* pLocal14 = pArg1->p1D0;
        unsigned char nLocal15 = ((Object_144019D30_5*)sub_0000000140FB3720(g_000000014B84D9D8))->n00;
        sub_00000001415FBDC0((Object_1415FD020*)pLocal14, nLocal15);
    }
    if (pArg1->p1E0 && sub_0000000140FB3030(g_000000014B84DAA8))
    {
        void* pLocal16 = pArg1->p1E0;
        unsigned char nLocal17 = ((Object_144019D30_5*)sub_0000000140FB3720(g_000000014B84DAA8))->n00;
        sub_00000001415FBDC0((Object_1415FD020*)pLocal16, nLocal17);
    }
    if (pArg1->p1D8 && sub_0000000140FB3030(g_000000014B84DA6C))
    {
        void* pLocal18 = pArg1->p1D8;
        unsigned char nLocal19 = ((Object_144019D30_5*)sub_0000000140FB3720(g_000000014B84DA6C))->n00;
        sub_00000001415FBDC0((Object_1415FD020*)pLocal18, nLocal19);
    }
    int nLocal20 = sub_000000014041E750((Object_14041E750*)sub_0000000143EC2710());
    sub_000000014401A280((Object_14401A280_1*)pArg1, (unsigned char)sub_000000014401BAE0((Object_14401BAE0*)g_000000014B84DA68, &nLocal20));
}
