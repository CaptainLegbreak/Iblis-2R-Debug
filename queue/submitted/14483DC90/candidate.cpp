// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14483E370;
struct Object_14483E410;
struct Object_14483ECC0_1;
struct Object_14484CB00;
struct Object_144858F60_1;
struct Object_14483DC90;
struct Object_14483DC90_1;
struct Object_14483DC90_2;
struct Object_14483DC90_3;
struct Object_14483DC90_4;
struct Object_14483DC90_5;
struct Object_14484CB00
{
    Object_14484CB00(void*&&, Object_14483DC90_2*&&, void*, void*, void*);   // 0x000000014484CB00
    Object_14484CB00(const Object_14484CB00&);
    void* _unk0x00[21];
};
struct Object_14483DC90
{
    long long _unk0x00[14];
};
struct Object_14483DC90_1
{
    void* _unk0x00[2];
};
struct Object_14483DC90_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14483DC90_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14483DC90_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14483DC90_5
{
    long long _unk0x00[6];
};

namespace bgs {
namespace protocol {
namespace presence {
namespace v1 {
struct BatchSubscribeRequest
{
    BatchSubscribeRequest();   // 0x0000000144CDA0D0
    ~BatchSubscribeRequest();   // 0x0000000144CDA150
    void* _unk0x00[1];
};
}
}
}
}
extern char g_0000000148FC2379[];   // 0x0000000148FC2379
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
float sub_00000001430A4980(void*);   // 0x00000001430A4980
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000144817620(void*);   // 0x0000000144817620
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
void* sub_0000000144838040(void*, void*);   // 0x0000000144838040
void* sub_000000014483E370(Object_14483E370*, void*);   // 0x000000014483E370
void* sub_000000014483E410(Object_14483E410*, void*);   // 0x000000014483E410
float sub_000000014483ECC0(Object_14483ECC0_1*, int*, void*, void*);   // 0x000000014483ECC0
bool sub_0000000144840480(void*);   // 0x0000000144840480
void sub_0000000144844DF0(void*, Object_14484CB00);   // 0x0000000144844DF0
// iblis: differs an object is passed by value
void* sub_0000000144852D70(void*, void*);   // 0x0000000144852D70
void sub_00000001448547F0(void*);   // 0x00000001448547F0
void* sub_0000000144858F60(Object_144858F60_1*);   // 0x0000000144858F60
void* sub_000000014485DB30(void*);   // 0x000000014485DB30
void* sub_000000014485E3A0(void*);   // 0x000000014485E3A0
void* sub_000000014485F020(void*);   // 0x000000014485F020
int sub_000000014485F0E0(void*);   // 0x000000014485F0E0
void sub_0000000144862E00(void*);   // 0x0000000144862E00
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144CE4800(int, void*, void*, void*);   // 0x0000000144CE4800

// 0x000000014483DC90
void sub_000000014483DC90(Object_14483DC90_2* pArg1, void* pArg2, void* pArg3)
{
    Object_14483DC90 tLocal1;
    ((bgs::protocol::presence::v1::BatchSubscribeRequest*)(&tLocal1))->bgs::protocol::presence::v1::BatchSubscribeRequest::BatchSubscribeRequest();
    Object_14483DC90_1 tLocal2;
    sub_0000000144852D70(&tLocal2, &pArg1->n48);
    void* pLocal3 = pArg2;
    Object_14483DC90_3* pLocal4 = (Object_14483DC90_3*)sub_000000014485E3A0(pLocal3);
    void* pLocal5 = sub_000000014485F020(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_14483DC90_3*)(&pLocal4->n28))
    {
        void* pLocal6 = pLocal4;
        if (!sub_0000000144840480(pLocal6))
        {
            if (sub_000000014481AE30(pArg3))
            {
                sub_0000000140C8D7C0(pArg3, 7);
            }
            sub_00000001430A4980(&tLocal2);
            ((bgs::protocol::presence::v1::BatchSubscribeRequest*)(&tLocal1))->bgs::protocol::presence::v1::BatchSubscribeRequest::~BatchSubscribeRequest();
            return;
        }
        void* pLocal7 = sub_000000014483E370((Object_14483E370*)pArg1, pLocal6);
        if (pLocal7)
        {
            sub_0000000144858F60((Object_144858F60_1*)pLocal7);
            LogWrite("\"PresenceRefs\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 251, "Presence reference added");
            continue;
        }
        Object_14483DC90_4* pLocal8 = (Object_14483DC90_4*)sub_000000014483E410((Object_14483E410*)pArg1, pLocal6);
        LogWrite("\"PresenceRefs\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 259, "Presence subscription being created");
        sub_0000000144838040(sub_000000014485DB30(&tLocal1), &pLocal8->n00);
    }
    sub_0000000144862E00(&tLocal2);
    if (sub_000000014485F0E0(&tLocal1) > 0)
    {
        Object_14483DC90_5 tLocal9;
        sub_0000000144844DF0(&tLocal9, Object_14484CB00((void*)((void*)sub_000000014483ECC0), +pArg1, g_0000000148FC2379, &tLocal1, sub_0000000144817620(pArg3)));
        sub_0000000144CE4800(sub_0000000144A13080(pArg1), &tLocal1, &tLocal9, 0);
        sub_00000001448547F0(&tLocal9);
    }
    else
    {
        if (sub_000000014481AE30(pArg3))
        {
            sub_0000000140C8D7C0(pArg3, 0);
        }
    }
    sub_00000001430A4980(&tLocal2);
    ((bgs::protocol::presence::v1::BatchSubscribeRequest*)(&tLocal1))->bgs::protocol::presence::v1::BatchSubscribeRequest::~BatchSubscribeRequest();
}
