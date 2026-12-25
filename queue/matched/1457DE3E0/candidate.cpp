// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1457DE3E0)(void*, void*);
struct Buffer;
struct Object_1457DE3E0;
struct Object_1457DE3E0_1;
struct Object_1457DE3E0_2;
struct Object_1457DE3E0_3;
struct Object_1457DE3E0_4;
struct Object_1457DE3E0_5;
struct Object_1457DE3E0_6;
struct Object_1457E0400;
struct Object_1457DE3E0_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
};
struct Object_1457DE3E0_5
{
    char _unk0x00[0x8];
};
struct Object_1457DE3E0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
};
struct Object_1457DE3E0_3
{
    char _unk0x00[0x8];
};
struct Object_1457DE3E0_2
{
    char _unk0x00[0x50];
    Fn_1457DE3E0 p50;                       // 0x50
};
struct Object_1457DE3E0_1
{
    void* _unk0x00[2];
};
struct Object_1457DE3E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    void* p50;                              // 0x50
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000145157AC0(void*);   // 0x0000000145157AC0
bool sub_00000001451583A0(void*);   // 0x00000001451583A0
void* sub_0000000145158440(void*);   // 0x0000000145158440
void sub_000000014515C560(void*);   // 0x000000014515C560
int sub_000000014515CD50(void*);   // 0x000000014515CD50
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_00000001457DD830(void*);   // 0x00000001457DD830
void sub_00000001457DEB80(void*);   // 0x00000001457DEB80
void* sub_00000001457DEBE0(void*, int);   // 0x00000001457DEBE0
bool sub_00000001457DFC40(void*, void*);   // 0x00000001457DFC40
void* sub_00000001457DFDD0(void*);   // 0x00000001457DFDD0
void* sub_00000001457DFE10(void*);   // 0x00000001457DFE10
void* sub_00000001457DFE70(void*);   // 0x00000001457DFE70
void* sub_00000001457DFEF0(void*);   // 0x00000001457DFEF0
int sub_00000001457E0030(void*);   // 0x00000001457E0030
void* sub_00000001457E0050(void*, void*);   // 0x00000001457E0050
int sub_00000001457E0160(void*);   // 0x00000001457E0160
int sub_00000001457E0180(void*);   // 0x00000001457E0180
bool sub_00000001457E01A0(void*);   // 0x00000001457E01A0
void* sub_00000001457E01C0(void*, void*);   // 0x00000001457E01C0
void* sub_00000001457E0310(void*);   // 0x00000001457E0310
void* sub_00000001457E0330(void*, void*);   // 0x00000001457E0330
void* sub_00000001457E0360(void*);   // 0x00000001457E0360
void* sub_00000001457E03E0(void*);   // 0x00000001457E03E0
double sub_00000001457E0400(Object_1457E0400*);   // 0x00000001457E0400

// 0x00000001457DE3E0
bool sub_00000001457DE3E0(Object_1457DE3E0* pArg1)
{
    bool bLocal1 = false;
    void* pLocal2 = &pArg1->n08;
    Object_1457DE3E0_1 tLocal3;
    sub_00000001457E0330(pLocal2, &tLocal3);
    if (sub_00000001451583A0(&tLocal3) && !sub_00000001457E01A0(sub_00000001457E0360(sub_00000001457DFE10(&pArg1->n38))))
    {
        Object_1457DE3E0_2** pLocal4 = (Object_1457DE3E0_2**)sub_0000000145158440(&tLocal3);
        Fn_1457DE3E0 pLocal5 = (*pLocal4)->p50;
        void* pLocal6 = sub_00000001457DFE70(&pArg1->n38);
        bLocal1 = pLocal5(pLocal4, pLocal6);
        if (!bLocal1)
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
            {
                Buffer tLocal7;
                void* pLocal8 = sub_000000014033DC20(sub_000000014376FAD0(&tLocal7, sub_00000001457E03E0(sub_00000001457DFE10(&pArg1->n38))));
                int nLocal9 = sub_00000001457E0160(sub_00000001457DFE10(&pArg1->n38));
                void* pLocal10 = pArg1->p50;
                int nLocal11 = sub_000000014515CD50(sub_00000001457DFE10(&pArg1->n38));
                LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metricset_sender.cpp", 200, (char const*)"Could not enqueue MetricSet with %u Metrics and a total of %u bytes @ %u|%s", nLocal11, pLocal10, nLocal9, pLocal8);
                FreeBuffer(tLocal7);
            }
            void* pLocal12 = sub_00000001457E0360(sub_00000001457DFE10(&pArg1->n38));
            void* pLocal13;
            sub_00000001457E0050(pLocal12, &pLocal13);
            Object_1457DE3E0_3 tLocal14;
            for (; sub_00000001457DFC40(&pLocal13, sub_00000001457E01C0(pLocal12, &tLocal14)); sub_00000001457DFEF0(&pLocal13))
            {
                if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
                {
                    Buffer tLocal15;
                    void* pLocal16 = sub_000000014033DC20(sub_000000014376FAD0(&tLocal15, sub_00000001457DD830(sub_00000001457DFDD0(&pLocal13))));
                    int nLocal17 = sub_00000001457E0180(sub_00000001457DFDD0(&pLocal13));
                    double dLocal18 = sub_00000001457E0400((Object_1457E0400*)sub_00000001457DFDD0(&pLocal13));
                    Object_1457DE3E0_4* pLocal19 = (Object_1457DE3E0_4*)sub_00000001457DFDD0(&pLocal13);
                    int nLocal20 = pLocal19->Slot8() + 1;
                    Buffer tLocal21;
                    void* pLocal22 = sub_000000014033DC20(sub_00000001457DEBE0(&tLocal21, sub_00000001457E0030(sub_00000001457DFDD0(&pLocal13))));
                    void* pLocal23 = sub_000000014033DC20(sub_00000001457E0310(sub_00000001457DFDD0(&pLocal13)));
                    LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metricset_sender.cpp", 206, (char const*)"... Metric: '%s'(%s) uses %u bytes of the MetricSet: %g @ %u|%s", pLocal23, pLocal22, nLocal20, dLocal18, nLocal17, pLocal16);
                    FreeBuffer(tLocal21);
                    FreeBuffer(tLocal15);
                }
            }
        }
        else
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
            {
                Buffer tLocal24;
                void* pLocal25 = sub_000000014033DC20(sub_000000014376FAD0(&tLocal24, sub_00000001457E03E0(sub_00000001457DFE10(&pArg1->n38))));
                int nLocal26 = sub_00000001457E0160(sub_00000001457DFE10(&pArg1->n38));
                void* pLocal27 = pArg1->p50;
                int nLocal28 = sub_000000014515CD50(sub_00000001457DFE10(&pArg1->n38));
                LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metricset_sender.cpp", 213, (char const*)"Enqueued MetricSet with %u Metrics and a total of %u bytes @ %u|%s", nLocal28, pLocal27, nLocal26, pLocal25);
                FreeBuffer(tLocal24);
            }
            void* pLocal29 = sub_00000001457E0360(sub_00000001457DFE10(&pArg1->n38));
            void* pLocal30;
            sub_00000001457E0050(pLocal29, &pLocal30);
            Object_1457DE3E0_5 tLocal31;
            for (; sub_00000001457DFC40(&pLocal30, sub_00000001457E01C0(pLocal29, &tLocal31)); sub_00000001457DFEF0(&pLocal30))
            {
                if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
                {
                    Buffer tLocal32;
                    void* pLocal33 = sub_000000014033DC20(sub_000000014376FAD0(&tLocal32, sub_00000001457DD830(sub_00000001457DFDD0(&pLocal30))));
                    int nLocal34 = sub_00000001457E0180(sub_00000001457DFDD0(&pLocal30));
                    double dLocal35 = sub_00000001457E0400((Object_1457E0400*)sub_00000001457DFDD0(&pLocal30));
                    Object_1457DE3E0_6* pLocal36 = (Object_1457DE3E0_6*)sub_00000001457DFDD0(&pLocal30);
                    int nLocal37 = pLocal36->Slot8() + 1;
                    Buffer tLocal38;
                    void* pLocal39 = sub_000000014033DC20(sub_00000001457DEBE0(&tLocal38, sub_00000001457E0030(sub_00000001457DFDD0(&pLocal30))));
                    void* pLocal40 = sub_000000014033DC20(sub_00000001457E0310(sub_00000001457DFDD0(&pLocal30)));
                    LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metricset_sender.cpp", 219, (char const*)"... Metric: '%s'(%s) uses %u bytes of the MetricSet: %g @  %u|%s", pLocal40, pLocal39, nLocal37, dLocal35, nLocal34, pLocal33);
                    FreeBuffer(tLocal38);
                    FreeBuffer(tLocal32);
                }
            }
        }
        sub_000000014515C560(sub_00000001457DFE10(&pArg1->n38));
        sub_00000001457DEB80(pArg1);
    }
    bool bLocal41 = bLocal1;
    sub_0000000145157AC0(&tLocal3);
    return bLocal41;
}
