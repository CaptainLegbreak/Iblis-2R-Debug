// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14515E2C0;
struct Object_1457DCBB0;
struct Object_1457DCBB0_1;
struct Object_1457DCBB0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1457DCBB0_1
{
    void* p00;                          // 0x00
};
struct Interface_1457DCBB0
{
    virtual void vf0();
    virtual void* vf1(void*);
};

namespace Blizzard {
namespace Telemetry {
namespace Standard {
namespace Metric {
struct MetricSet_Metric
{
    void set_field3(int);   // 0x000000014515D4A0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140396220(void*);   // 0x0000000140396220
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_0000000144AF9FC0(void*, void*);   // 0x0000000144AF9FC0
void* sub_0000000144AFA640(void*);   // 0x0000000144AFA640
void sub_000000014515DCB0(void*, void*);   // 0x000000014515DCB0
void* sub_000000014515E070(void*, void*);   // 0x000000014515E070
void sub_000000014515E2C0(Object_14515E2C0*, double);   // 0x000000014515E2C0
void* sub_000000014515E300(void*, void*);   // 0x000000014515E300
void* sub_0000000145786680(void*);   // 0x0000000145786680
void* sub_00000001457C9C70(void*);   // 0x00000001457C9C70
void* sub_00000001457C9E00(void*, void*);   // 0x00000001457C9E00
void* sub_00000001457D9040(void*);   // 0x00000001457D9040
void* sub_00000001457DB030(void*, void*);   // 0x00000001457DB030
void* sub_00000001457DBC80(void*, void*);   // 0x00000001457DBC80
int sub_00000001457DCB40(int);   // 0x00000001457DCB40
void sub_00000001457DD1C0(void*);   // 0x00000001457DD1C0
void sub_00000001457DD2B0(void*, void*);   // 0x00000001457DD2B0
void sub_00000001457DD320(void*);   // 0x00000001457DD320
void* sub_00000001457DD400(void*);   // 0x00000001457DD400
void sub_00000001457DD7F0(void*, void*);   // 0x00000001457DD7F0

// 0x00000001457DCBB0
void* sub_00000001457DCBB0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, double fArg5, int nArg6, void* pArg7)
{
    void* pLocal1;
    sub_00000001457DD1C0(&pLocal1);
    void* pLocal2 = sub_00000001457DD400(&pLocal1);
    sub_000000014515DCB0(pLocal2, pArg2);
    void* pLocal3;
    sub_00000001457DB030(pArg3, &pLocal3);
    void* pLocal4;
    for (; sub_0000000144AF9FC0(&pLocal3, sub_00000001457DBC80(pArg3, &pLocal4)); sub_00000001457D9040(&pLocal3))
    {
        if (sub_00000001403975D0(sub_0000000144AFA640(&pLocal3)))
        {
            continue;
        }
        void* pLocal5 = sub_00000001457C9C70(sub_00000001457DD400(&pLocal1));
        sub_000000014515E070(pLocal5, sub_0000000144AFA640(&pLocal3));
        if (sub_00000001403975D0(&((Object_1457DCBB0*)sub_0000000144AFA640(&pLocal3))->n28))
        {
            sub_00000001457C9E00(pLocal5, (void*)"true");
        }
        else
        {
            sub_000000014515E300(pLocal5, &((Object_1457DCBB0*)sub_0000000144AFA640(&pLocal3))->n28);
        }
    }
    void* pLocal6 = sub_00000001457DD400(&pLocal1);
    int nLocal7 = sub_00000001457DCB40(nArg6);
    ((Blizzard::Telemetry::Standard::Metric::MetricSet_Metric*)pLocal6)->set_field3(nLocal7);
    void* pLocal8 = sub_00000001457DD400(&pLocal1);
    void* pLocal9;
    if (pArg4)
    {
        pLocal9 = pArg4;
    }
    else
    {
        void* pLocal10 = sub_0000000145786680(pArg7);
        void* pLocal12;
        void* pLocal11 = bcFromNanoseconds(((Object_1457DCBB0_1*)((Interface_1457DCBB0*)pLocal10)->vf1(&pLocal12))->p00);
        pLocal9 = sub_0000000140396220(pLocal11);
    }
    sub_00000001457DD7F0(pLocal8, pLocal9);
    void* pLocal13 = sub_00000001457DD400(&pLocal1);
    sub_000000014515E2C0((Object_14515E2C0*)pLocal13, fArg5);
    sub_00000001457DD2B0(pArg1, &pLocal1);
    sub_00000001457DD320(&pLocal1);
    return pArg1;
}
