// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_14526BB10;
struct Object_14526BB10_1;
struct Object_14526BB10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_14526BB10_1
{
    long long _unk0x00[14];
};
struct Interface_14526BB10
{
    virtual void vf0();
    virtual int vf1();
    virtual int vf2();
    virtual bool vf3();
    virtual int vf4();
    virtual int vf5();
    virtual int vf6();
    virtual void* vf7();
    virtual int vf8();
    virtual void* vf9(int);
};
struct Interface_14526BB10_1
{
    virtual void vf0();
    virtual void* vf1();
    virtual int vf2();
    virtual int vf3();
    virtual int vf4();
    virtual int vf5();
    virtual int vf6();
};
struct Interface_14526BB10_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace D2RServices {
struct NetworkTurnRate
{
    NetworkTurnRate();   // 0x0000000145870F50
    ~NetworkTurnRate();   // 0x0000000145870FB0
    void* _unk0x00[1];
};
}
}
}
}
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void Trap();   // 0x00000001450398C0
void* sub_000000014526D160(void*);   // 0x000000014526D160
void sub_000000014526DC50(void*, unsigned char);   // 0x000000014526DC50
void sub_000000014526DC90(void*, int);   // 0x000000014526DC90
void sub_000000014526DCD0(void*, void*);   // 0x000000014526DCD0
void sub_000000014526DD80(void*, int);   // 0x000000014526DD80
void sub_000000014526DDC0(void*, int);   // 0x000000014526DDC0
void sub_000000014526DE00(void*, int);   // 0x000000014526DE00
void sub_000000014526DE40(void*, int);   // 0x000000014526DE40
void sub_000000014526DE80(void*, int);   // 0x000000014526DE80
void sub_000000014526DEC0(void*, int);   // 0x000000014526DEC0
void sub_000000014526DF00(void*, void*);   // 0x000000014526DF00
void sub_000000014526DFB0(void*, int);   // 0x000000014526DFB0
void sub_000000014526DFF0(void*, int);   // 0x000000014526DFF0
void sub_000000014526E030(void*, int);   // 0x000000014526E030

// 0x000000014526BB10
void sub_000000014526BB10(Object_14526BB10* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p10, 0);
    if (!pArg2 || !((Interface_14526BB10*)pArg2)->vf7())
    {
        if (true)
        {
            Trap();
        }
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_14526BB10_1 tLocal2;
    ((Blizzard::Telemetry::Fenway::D2RServices::NetworkTurnRate*)(&tLocal2))->Blizzard::Telemetry::Fenway::D2RServices::NetworkTurnRate::NetworkTurnRate();
    sub_000000014526E030(&tLocal2, ((Interface_14526BB10*)pArg2)->vf1());
    sub_000000014526DC90(&tLocal2, ((Interface_14526BB10*)pArg2)->vf2());
    sub_000000014526DC50(&tLocal2, (unsigned char)((Interface_14526BB10*)pArg2)->vf3());
    sub_000000014526DD80(&tLocal2, ((Interface_14526BB10*)pArg2)->vf4());
    sub_000000014526DFF0(&tLocal2, ((Interface_14526BB10*)pArg2)->vf5());
    sub_000000014526DFB0(&tLocal2, ((Interface_14526BB10*)pArg2)->vf6());
    sub_000000014526DF00(&tLocal2, ((Interface_14526BB10*)pArg2)->vf7());
    unsigned int nLocal3 = 0;
    for (; nLocal3 < (unsigned int)((Interface_14526BB10*)pArg2)->vf8(); ++nLocal3)
    {
        void* pLocal4 = ((Interface_14526BB10*)pArg2)->vf9(nLocal3);
        if (!pLocal4 || !((Interface_14526BB10_1*)pLocal4)->vf1())
        {
            if (true)
            {
                Trap();
            }
            continue;
        }
        void* pLocal5 = sub_000000014526D160(&tLocal2);
        sub_000000014526DCD0(pLocal5, ((Interface_14526BB10_1*)pLocal4)->vf1());
        sub_000000014526DE80(pLocal5, ((Interface_14526BB10_1*)pLocal4)->vf2());
        sub_000000014526DE00(pLocal5, ((Interface_14526BB10_1*)pLocal4)->vf3());
        sub_000000014526DDC0(pLocal5, ((Interface_14526BB10_1*)pLocal4)->vf4());
        sub_000000014526DE40(pLocal5, ((Interface_14526BB10_1*)pLocal4)->vf5());
        sub_000000014526DEC0(pLocal5, ((Interface_14526BB10_1*)pLocal4)->vf6());
    }
    ((Interface_14526BB10_2*)pArg1->p08)->vf2(&tLocal2);
    ((Blizzard::Telemetry::Fenway::D2RServices::NetworkTurnRate*)(&tLocal2))->Blizzard::Telemetry::Fenway::D2RServices::NetworkTurnRate::~NetworkTurnRate();
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
