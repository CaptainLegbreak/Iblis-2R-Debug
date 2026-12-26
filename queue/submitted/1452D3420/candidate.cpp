// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140727450(D2AssertSite*, const char*, ...);   // 0x0000000140727450
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140727450(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_1452D3DE0;
struct Object_1452D9300;
struct Object_1452D3420;
struct Object_1452D3420_1;
struct Object_1452D3420_2;
struct Object_1452D3420_3;
struct Object_1452D3420_4;
struct Object_1452D3420_5;
struct Object_1452D3420_6;
struct Object_1452D3420_7;
struct Object_1452D3420_8;
struct Object_1452D3420_9;
struct Object_1452D3420_10;
struct Object_1452D3420_11;
struct Object_1452D3420_12;
struct Object_1452D3420_13;
struct Object_1452D3420_14;
struct Object_1452D3420_15;
struct Object_1452D3420_16;
struct Object_1452D3420_17;
struct Object_1452D3420_18;
struct Object_1452D3420_19;
struct Object_1452D3420_20;
struct Object_1452D3420_21;
struct Object_1452D3420
{
    char _unk0x00[0x18];
    Object_1452D3420_6* p18;            // 0x18
    char _unk0x20[0xB4];
    int nD4;                            // 0xD4
    char _unk0xD8[0x88];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x47];
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0x2F];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_1452D3420_1
{
    void* _unk0x00[3];
};
struct Object_1452D3420_2
{
    void* _unk0x00[3];
};
struct Object_1452D3420_3
{
    void* _unk0x00[3];
};
struct Object_1452D3420_4
{
    void* _unk0x00[3];
};
struct Object_1452D3420_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1452D3420_6
{
    Object_1452D3420_5* p00;            // 0x00
};
struct Object_1452D3420_7
{
    void* _unk0x00[7];
};
struct Object_1452D3420_8
{
    long long _unk0x00[5];
};
struct Object_1452D3420_9
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x3B];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                  // 0xA8
};
struct Object_1452D3420_10
{
    long long _unk0x00[5];
};
struct Object_1452D3420_11
{
    int n00;                            // 0x00
};
struct Object_1452D3420_12
{
    void* p00;                          // 0x00
};
struct Object_1452D3420_13
{
    long long _unk0x00[5];
};
struct Object_1452D3420_14
{
    long long _unk0x00[5];
};
struct Object_1452D3420_15
{
    int n00;                            // 0x00
};
struct Object_1452D3420_16
{
    long long _unk0x00[5];
};
struct Object_1452D3420_17
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1452D3420_18
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x6F];
    unsigned char n80;                  // 0x80
};
struct Object_1452D3420_19
{
    void* p00;                          // 0x00
};
struct Object_1452D3420_20
{
    long long _unk0x00[5];
};
struct Object_1452D3420_21
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140396220(void*);   // 0x0000000140396220
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
void* sub_00000001406C2E60(void*);   // 0x00000001406C2E60
void* sub_00000001406C2F30(void*);   // 0x00000001406C2F30
void* sub_0000000140C14C10(void*, void*, void*);   // 0x0000000140C14C10
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143D3AF70(void**, void**, void**);   // 0x0000000143D3AF70
void sub_00000001452D3DE0(Object_1452D3DE0*, void*, void*, int, unsigned char);   // 0x00000001452D3DE0
// iblis: differs the caller passes 5 arguments
void sub_00000001452D3E60(void*, void*);   // 0x00000001452D3E60
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001452D4150(void*, void*);   // 0x00000001452D4150
void sub_00000001452D5BA0(void*, void*);   // 0x00000001452D5BA0
void sub_00000001452D5CB0(void*, void*);   // 0x00000001452D5CB0
void sub_00000001452D5DD0(void*, void*);   // 0x00000001452D5DD0
void* sub_00000001452D9190(void*, void*);   // 0x00000001452D9190
void* sub_00000001452D9300(Object_1452D9300*, void*, void*, void*);   // 0x00000001452D9300
void* sub_00000001452D9370(void*, void*);   // 0x00000001452D9370
bool sub_00000001452DBB00(void*, void*);   // 0x00000001452DBB00
bool sub_00000001452DBB50(void*, void*);   // 0x00000001452DBB50
void* sub_00000001452DC240(void*);   // 0x00000001452DC240
void* sub_00000001452DC310(void*);   // 0x00000001452DC310
void* sub_00000001452E1510(void*);   // 0x00000001452E1510
void* sub_00000001452E2120(void*, void*);   // 0x00000001452E2120
void* sub_00000001452E2190(void*, void*);   // 0x00000001452E2190
void sub_00000001452E3480(void*, void*);   // 0x00000001452E3480
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001452E3540(void*, void*, void*);   // 0x00000001452E3540
void* sub_00000001452E36A0(void*, void*, void*);   // 0x00000001452E36A0

// 0x00000001452D3420
void sub_00000001452D3420(Object_1452D3420* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, void* pArg6)
{
    void* pLocal1 = &pArg1->n1A8;
    Object_1452D3420_1 tLocal2;
    sub_00000001452E36A0(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = &pArg1->n1A8;
    Object_1452D3420_2 tLocal4;
    if (sub_00000001452DBB50(&tLocal2, sub_00000001452E2190(pLocal3, &tLocal4)))
    {
#line 679 "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\ping_client_impl.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "PingResponse, Impossible");
        return;
    }
    void* pLocal5 = &pArg1->n160;
    Object_1452D3420_3 tLocal6;
    sub_00000001452E3540(pLocal5, &tLocal6, pArg2);
    void* pLocal7 = &pArg1->n160;
    Object_1452D3420_4 tLocal8;
    if (sub_00000001452DBB00(&tLocal6, sub_00000001452E2120(pLocal7, &tLocal8)))
    {
        LogWrite("PingClientImpl", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\ping_client_impl.cpp", 686, "PingResponse, target `%s` got ping reply error on target that was removed.", c_str(pArg2));
        return;
    }
    void* pLocal9 = pArg1->p18;
    void* pLocal10 = pArg1->p18->p00->p08;
    Object_1452D3420_7 tLocal12;
    void* pLocal11 = &tLocal12;
    Object_1452D3420_8 tLocal13;
    sub_00000001452D5CB0(&tLocal13, sub_00000001452D9300((Object_1452D9300*)pLocal11, pArg1, pArg2, ((Object_1452D3420_9*)sub_00000001452DC310(&tLocal6))->p68));
    Object_1452D3420_10 tLocal14;
    unsigned char nLocal15;
    String_143E5C680(&tLocal14, (void const*)"PingCleanup", (unsigned long long)Allocator_143E5C680(&nLocal15));
    ((void (*)(void*, void*, void*))pLocal10)(pLocal9, &tLocal14, &tLocal13);
    FreeBuffer(*(Buffer*)(&tLocal14));
    ((sub_0000000140064930_Slot*)(&tLocal13))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    if (nArg5)
    {
        Object_1452D3420_11* pLocal16 = (Object_1452D3420_11*)(&((Object_1452D3420_9*)sub_00000001452DC310(&tLocal6))->n2C);
        ++pLocal16->n00;
        void* pLocal17 = sub_00000001452E1510((void*)((char*)pArg4 - (char*)pArg3));
        int nLocal18 = (int)(long long)sub_0000000140396220(pLocal17);
        ((Object_1452D3420_9*)sub_00000001452DC310(&tLocal6))->n28 = nLocal18;
        ((Object_1452D3420_9*)sub_00000001452DC310(&tLocal6))->nA8 = 1;
        int nLocal19 = ((Object_1452D3420_9*)sub_00000001452DC310(&tLocal6))->n28;
        void* pLocal20 = c_str(pArg2);
        LogWrite("PingClientImpl", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\ping_client_impl.cpp", 709, "PingResponse, target `%s` ping SUCCESS `%d`ms", pLocal20, nLocal19);
        void* pLocal21 = pArg1->p18;
        void* pLocal22 = pArg1->p18->p00->p08;
        void* pLocal23;
        Object_1452D3420_13 tLocal24;
        sub_00000001452D5DD0(&tLocal24, ((Object_1452D3420_12*)sub_00000001452D9370(&pLocal23, pArg1))->p00);
        unsigned char nLocal26;
        Object_1452D3420_14 tLocal25;
        String_143E5C680(&tLocal25, (void const*)"PublishReport", (unsigned long long)Allocator_143E5C680(&nLocal26));
        ((void (*)(void*, void*, void*))pLocal22)(pLocal21, &tLocal25, &tLocal24);
        FreeBuffer(*(Buffer*)(&tLocal25));
        ((sub_0000000140064930_Slot*)(&tLocal24))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    }
    else
    {
        Erase(&((Object_1452D3420_9*)sub_00000001452DC310(&tLocal6))->n80, pArg6);
        Object_1452D3420_15* pLocal27 = (Object_1452D3420_15*)(&((Object_1452D3420_9*)sub_00000001452DC310(&tLocal6))->n78);
        ++pLocal27->n00;
        ((Object_1452D3420_9*)sub_00000001452DC310(&tLocal6))->nA8 = 0;
        void* pLocal28 = (void*)sub_0000000143794CB0();
        void* pLocal29 = ((Object_1452D3420_9*)sub_00000001452DC310(&tLocal6))->p70;
        void* pLocal30 = pLocal28;
        void* pLocal31 = sub_0000000140419150(pLocal30, pLocal29);
        void* pLocal32 = sub_0000000140396220(pLocal31);
        void* pLocal33 = c_str(pArg6);
        Object_1452D3420_16 tLocal35;
        void* pLocal34 = c_str(sub_00000001452D4150(&tLocal35, ((Object_1452D3420_9*)sub_00000001452DC310(&tLocal6))->p70));
        void* pLocal36 = c_str(pArg2);
        LogWrite("PingClientImpl", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\ping_client_impl.cpp", 726, "PingResponse, target `%s` ping failure started at `%s` elapsed %u(ms) error was `%s`", pLocal36, pLocal34, *(int*)((char*)&pLocal32 + 0), pLocal33);
        FreeBuffer(*(Buffer*)(&tLocal35));
    }
    Object_1452D3420_18* pLocal37 = (Object_1452D3420_18*)(&((Object_1452D3420_17*)sub_00000001452DC240(&tLocal6))->n28);
    unsigned char nLocal38 = pLocal37->n80;
    int nLocal39 = pLocal37->n00;
    void* pLocal40 = sub_00000001452DC240(&tLocal6);
    sub_00000001452D3DE0((Object_1452D3DE0*)pArg1, pLocal40, &pLocal37->n10, nLocal39, nLocal38);
    if (pLocal37->n04 == pArg1->nD4)
    {
        sub_00000001452D3E60(pArg1, &pLocal37->n10);
    }
    void* pLocal41 = &((Object_1452D3420_9*)sub_00000001452DC310(&tLocal6))->p68;
    void* pLocal42 = sub_00000001406C2F30(&pArg1->n1D8);
    void* pLocal43 = sub_00000001406C2E60(&pArg1->n1D8);
    void* pLocal44 = sub_00000001406C2F30(&pArg1->n1D8);
    if ((unsigned long long)sub_0000000140C14C10(pLocal43, pLocal42, pLocal41) != (unsigned long long)*(void* volatile*)&pLocal44)
    {
        void* pLocal45 = &pArg1->n1D8;
        void* pLocal46 = &((Object_1452D3420_9*)sub_00000001452DC310(&tLocal6))->p68;
        void* pLocal47 = sub_00000001406C2F30(&pArg1->n1D8);
        void* pLocal48 = sub_00000001406C2E60(&pArg1->n1D8);
        sub_00000001452E3480(pLocal45, sub_0000000143D3AF70((void**)pLocal48, (void**)pLocal47, (void**)pLocal46));
    }
    ((Object_1452D3420_9*)sub_00000001452DC310(&tLocal6))->p68 = 0;
    void* pLocal49 = pArg1->p18;
    void* pLocal50 = pArg1->p18->p00->p08;
    Object_1452D3420_20 tLocal52;
    void* pLocal51;
    sub_00000001452D5BA0(&tLocal52, ((Object_1452D3420_19*)sub_00000001452D9190(&pLocal51, pArg1))->p00);
    unsigned char nLocal54;
    Object_1452D3420_21 tLocal53;
    String_143E5C680(&tLocal53, (void const*)"SchedulePings", (unsigned long long)Allocator_143E5C680(&nLocal54));
    ((void (*)(void*, void*, void*))pLocal50)(pLocal49, &tLocal53, &tLocal52);
    FreeBuffer(*(Buffer*)(&tLocal53));
    ((sub_0000000140064930_Slot*)(&tLocal52))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}
