// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F68620;
struct Object_143D210F0;
struct Object_143D210F0_1;
struct Object_143D210F0_10;
struct Object_143D210F0_11;
struct Object_143D210F0_12;
struct Object_143D210F0_13;
struct Object_143D210F0_2;
struct Object_143D210F0_3;
struct Object_143D210F0_4;
struct Object_143D210F0_5;
struct Object_143D210F0_6;
struct Object_143D210F0_7;
struct Object_143D210F0_8;
struct Object_143D210F0_9;
struct Object_143D42670;
struct Object_143D42710;
struct Object_143D210F0_13
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};
struct Object_143D210F0_12
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};
struct Object_143D210F0_11
{
    char _unk0x00[0xD0];
    int nD0;                                // 0xD0
};
struct Object_143D210F0_10
{
    char _unk0x00[0xD0];
    int nD0;                                // 0xD0
};
struct Object_143D210F0_9
{
    char _unk0x00[0xCC];
    int nCC;                                // 0xCC
};
struct Object_143D210F0_8
{
    char _unk0x00[0xCC];
    int nCC;                                // 0xCC
};
struct Object_143D210F0_7
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
};
struct Object_143D210F0_6
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
};
struct Object_143D210F0_5
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143D210F0_4
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_143D210F0_3
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_143D210F0_2
{
    char _unk0x00[0x50];
};
struct Object_143D210F0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D210F0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4FF31F];
    unsigned char n4FF338;                  // 0x4FF338
};

extern char g_000000014861320B[];   // 0x000000014861320B
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140F68620(Object_140F68620*);   // 0x0000000140F68620
void* sub_0000000140F68640(void*);   // 0x0000000140F68640
float sub_00000001415A0560(void*);   // 0x00000001415A0560
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000142959600(void*, void*, ...);   // 0x0000000142959600
float sub_0000000142959A60();   // 0x0000000142959A60
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void* sub_0000000143C97150(void*, void*, void*);   // 0x0000000143C97150
void sub_0000000143D21690(void*, void*);   // 0x0000000143D21690
bool sub_0000000143D25070(void*, void*, void*, void*);   // 0x0000000143D25070
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
bool sub_0000000143D42670(Object_143D42670*);   // 0x0000000143D42670
bool sub_0000000143D42710(Object_143D42710*);   // 0x0000000143D42710
void* sub_0000000143D42750(void*);   // 0x0000000143D42750
void* sub_0000000143D429F0(void*);   // 0x0000000143D429F0

// 0x0000000143D210F0
void sub_0000000143D210F0(Object_143D210F0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n18;
    if (sub_0000000143D42670((Object_143D42670*)sub_0000000143D42250(pLocal1, pArg2)))
    {
        void* pLocal2 = &pArg1->n18;
        void* pLocal3 = &((Object_143D210F0_1*)sub_0000000143D42750(sub_0000000143D42250(pLocal2, pArg2)))->n10;
        Object_143D210F0_2 tLocal4;
        void* pLocal5 = sub_000000014033DC20(sub_0000000143C97150(pLocal3, &tLocal4, g_000000014861320B));
        void* pLocal6 = &pArg1->n18;
        void* pLocal7 = sub_0000000143D42250(pLocal6, pArg2);
        bool bLocal8 = sub_0000000142959600(pLocal7, (void*)"Account %s(%zu)", pLocal5, pArg2);
        sub_00000001415A0560(&tLocal4);
        if (bLocal8)
        {
            void* pLocal9;
            if (sub_0000000143D42710((Object_143D42710*)(&((Object_143D210F0_3*)sub_0000000143D42750((pLocal9 = &pArg1->n18, sub_0000000143D42250(pLocal9, pArg2))))->n68)))
            {
                sub_0000000142996790(0.0f, -1.0f);
                void* pLocal10 = &pArg1->n18;
                sub_000000014294E2D0((void*)" | %s", sub_000000014033DC20(sub_0000000143D429F0(&((Object_143D210F0_4*)sub_0000000143D42750(sub_0000000143D42250(pLocal10, pArg2)))->n68)));
            }
            void* pLocal11 = &pArg1->n18;
            sub_000000014294E2D0((void*)"Times Stored: %u", ((Object_143D210F0_5*)sub_0000000143D42750(sub_0000000143D42250(pLocal11, pArg2)))->n08);
            void* pLocal12 = &pArg1->n18;
            if (((Object_143D210F0_6*)sub_0000000143D42750(sub_0000000143D42250(pLocal12, pArg2)))->nC8 != 0)
            {
                void* pLocal13;
                sub_000000014294E2D0((void*)"Is Away: %s", ((Object_143D210F0_7*)sub_0000000143D42750((pLocal13 = &pArg1->n18, sub_0000000143D42250(pLocal13, pArg2))))->nC8 == 2 ? (void*)"true" : (void*)"false");
            }
            void* pLocal14 = &pArg1->n18;
            if (((Object_143D210F0_8*)sub_0000000143D42750(sub_0000000143D42250(pLocal14, pArg2)))->nCC != 0)
            {
                void* pLocal15;
                sub_000000014294E2D0((void*)"Is DND: %s", ((Object_143D210F0_9*)sub_0000000143D42750((pLocal15 = &pArg1->n18, sub_0000000143D42250(pLocal15, pArg2))))->nCC == 2 ? (void*)"true" : (void*)"false");
            }
            void* pLocal16 = &pArg1->n18;
            if (((Object_143D210F0_10*)sub_0000000143D42750(sub_0000000143D42250(pLocal16, pArg2)))->nD0 != 0)
            {
                void* pLocal17;
                sub_000000014294E2D0((void*)"Appear Offline: %s", ((Object_143D210F0_11*)sub_0000000143D42750((pLocal17 = &pArg1->n18, sub_0000000143D42250(pLocal17, pArg2))))->nD0 == 2 ? (void*)"true" : (void*)"false");
            }
            void* pLocal18 = &pArg1->n18;
            if (sub_0000000140F68620((Object_140F68620*)(&((Object_143D210F0_12*)sub_0000000143D42750(sub_0000000143D42250(pLocal18, pArg2)))->nE8)))
            {
                void* pLocal19 = &pArg1->n18;
                sub_000000014294E2D0((void*)"Rich Presence: %s", sub_000000014033DC20(sub_0000000140F68640(&((Object_143D210F0_13*)sub_0000000143D42750(sub_0000000143D42250(pLocal19, pArg2)))->nE8)));
            }
            void* pLocal20 = &pArg1->n18;
            sub_000000014294E2D0((void*)"Account Id: %lu", *(void**)sub_0000000143D42750(sub_0000000143D42250(pLocal20, pArg2)));
            void* pLocal21 = &pArg1->n18;
            unsigned long long nLocal22;
            unsigned long long nLocal23;
            if (sub_0000000143D25070(pArg1, sub_0000000143D42750(sub_0000000143D42250(pLocal21, pArg2)), &nLocal23, &nLocal22))
            {
                for (unsigned long long nLocal24 = nLocal23; nLocal24 <= nLocal22; ++nLocal24)
                {
                    void* pLocal25 = &pArg1->n4FF338;
                    sub_0000000143D21690(pArg1, *(void**)sub_0000000142F0EFF0(pLocal25, (void*)nLocal24));
                }
            }
            sub_0000000142959A60();
        }
    }
}
