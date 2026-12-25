// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144B04EB0;
struct Object_144B04EB0_1;
struct Object_144B04EB0_2;
struct Object_144B04EB0_3;
struct Object_144B04EB0_4;
struct Object_144B04EB0_5;
struct Object_144B04EB0_6;
struct Object_144B04EB0_7;
struct Object_144B04EB0_8;
struct Object_144B04EB0_9;
struct Object_144B04EB0_10;
struct Object_144B04EB0_11;
struct Object_144B04EB0_12;
struct Object_144B04EB0_13;
struct Object_144B04EB0_14;
struct Object_144B04EB0_15;
struct Object_144B04EB0_16;
struct Object_144B04EB0_17;
struct Object_144B04EB0_18;
struct Object_144B04EB0_19;
struct Object_144B04EB0_20;
struct Object_144B04EB0_21;
struct Object_144B04EB0_22;
struct Object_144B04EB0_23;
struct Object_144B04EB0
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
};
struct Object_144B04EB0_1
{
    void* _unk0x00[38];
};
struct Object_144B04EB0_2
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_3
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_4
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_5
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_6
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_7
{
    void* _unk0x00[3];
};
struct Object_144B04EB0_8
{
    void* _unk0x00[38];
};
struct Object_144B04EB0_9
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_10
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_11
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_12
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_13
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_14
{
    void* _unk0x00[38];
};
struct Object_144B04EB0_15
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_16
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_17
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_18
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_19
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_20
{
    long long _unk0x00[38];
};
struct Object_144B04EB0_21
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_22
{
    void* _unk0x00[2];
};
struct Object_144B04EB0_23
{
    void* _unk0x00[2];
};
struct Interface_144B04EB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8();
    virtual void vf9();
    virtual void vf10(void*);
};
struct Interface_144B04EB0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual int vf2(void*, void*);
};

void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_00000001405393D0(void*, void*, void*);   // 0x00000001405393D0
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0
void* sub_0000000144A2F690(void*, void*);   // 0x0000000144A2F690
void* sub_0000000144A2F810(void*, void*);   // 0x0000000144A2F810
void* sub_0000000144A30F80(void*, void*, void*);   // 0x0000000144A30F80
void* sub_0000000144A31100(void*, void*, void*);   // 0x0000000144A31100
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACBAC0(void*, void*);   // 0x0000000144ACBAC0
void* sub_0000000144ACBB80(void*, void*);   // 0x0000000144ACBB80
void* sub_0000000144ACD050(void*, void*, void*);   // 0x0000000144ACD050
void* sub_0000000144ACD190(void*, void*, void*);   // 0x0000000144ACD190
void* sub_0000000144B071B0(void*, void*);   // 0x0000000144B071B0
void sub_0000000144B071F0(void*, void*);   // 0x0000000144B071F0
void sub_0000000144B07230(void*, void*);   // 0x0000000144B07230
void* sub_0000000144B076C0(void*, void*, void*);   // 0x0000000144B076C0
void* sub_0000000144B07700(void*, void*, void*);   // 0x0000000144B07700
void* sub_0000000144B07740(void*, void*, void*);   // 0x0000000144B07740
bool sub_0000000144B08AD0(void*);   // 0x0000000144B08AD0
void* sub_0000000144B08B10(void*);   // 0x0000000144B08B10
bool sub_0000000144B0C370(void*, void*, int);   // 0x0000000144B0C370
unsigned short sub_0000000144B0C540(void*);   // 0x0000000144B0C540

// 0x0000000144B04EB0
int sub_0000000144B04EB0(Object_144B04EB0* pArg1, void* pArg2, void* pArg3)
{
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\transport_v1\\websocket_rpc_frame_transport.cpp"
    D2_ASSERT_TEXT(sub_0000000144B08AD0(&pArg1->n108), "m_webSocket");
    if (!((Interface_144B04EB0*)pArg3)->vf4())
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal4 = sub_0000000144A376D0(0);
                int nLocal5 = sub_0000000144AC1CC0();
                Object_144B04EB0_1 tLocal6;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal6), nLocal5, pLocal4, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\transport_v1\\websocket_rpc_frame_transport.cpp", 99);
                Object_144B04EB0_2 tLocal8;
                void* pLocal7 = sub_0000000144A2F690(&tLocal6, sub_0000000144A30F80(&tLocal8, (void*)"event", (void*)"rpc_malformed_request"));
                Object_144B04EB0_3 tLocal10;
                void* pLocal9 = sub_0000000144A31100(&tLocal10, (void*)"class", (void*)"rpc::WebsocketRPCFrameTransport");
                void* pLocal11 = sub_0000000144A2F810(pLocal7, pLocal9);
                Object_144B04EB0_4 tLocal13;
                void* pLocal12 = sub_0000000144ACD050(&tLocal13, (void*)"method", (void*)"SendMessage");
                void* pLocal14 = sub_0000000144ACBAC0(pLocal11, pLocal12);
                Object_144B04EB0_5 tLocal16;
                void* pLocal15 = sub_0000000144ACD190(&tLocal16, (void*)"header", pArg2);
                void* pLocal17 = sub_0000000144ACBB80(pLocal14, pLocal15);
                Object_144B04EB0_6 tLocal19;
                void* pLocal18 = sub_0000000144B07740(&tLocal19, (void*)"message", pArg3);
                sub_0000000144B07230(pLocal17, pLocal18);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal6));
            }
        } while (false);
        return 0xBC5;
    }
    unsigned int nLocal20 = sub_0000000144B0C540(pArg2);
    unsigned int nLocal21 = ((Interface_144B04EB0*)pArg3)->vf8();
    unsigned int nLocal22 = nLocal20 + nLocal21;
    unsigned char nLocal24;
    Object_144B04EB0_7 tLocal23;
    sub_00000001405393D0(&tLocal23, (void*)(unsigned long long)nLocal22, sub_0000000140383E30(&nLocal24));
    unsigned char nLocal25 = (unsigned char)sub_0000000144B0C370(pArg2, sub_0000000140AEC9F0(&tLocal23, 0), nLocal20);
    if (!nLocal25)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal26 = sub_0000000144A376D0(0);
                int nLocal27 = sub_0000000144AC1CC0();
                Object_144B04EB0_8 tLocal28;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal28), nLocal27, pLocal26, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\transport_v1\\websocket_rpc_frame_transport.cpp", 120);
                Object_144B04EB0_9 tLocal30;
                void* pLocal29 = sub_0000000144A2F690(&tLocal28, sub_0000000144A30F80(&tLocal30, (void*)"event", (void*)"rpc_malformed_request"));
                Object_144B04EB0_10 tLocal32;
                void* pLocal31 = sub_0000000144A31100(&tLocal32, (void*)"class", (void*)"rpc::WebsocketRPCFrameTransport");
                void* pLocal33 = sub_0000000144A2F810(pLocal29, pLocal31);
                Object_144B04EB0_11 tLocal35;
                void* pLocal34 = sub_0000000144ACD050(&tLocal35, (void*)"method", (void*)"SendMessage");
                void* pLocal36 = sub_0000000144ACBAC0(pLocal33, pLocal34);
                Object_144B04EB0_12 tLocal38;
                void* pLocal37 = sub_0000000144ACD190(&tLocal38, (void*)"header", pArg2);
                void* pLocal39 = sub_0000000144ACBB80(pLocal36, pLocal37);
                Object_144B04EB0_13 tLocal41;
                void* pLocal40 = sub_0000000144B07740(&tLocal41, (void*)"message", pArg3);
                sub_0000000144B07230(pLocal39, pLocal40);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal28));
            }
        } while (false);
        int nLocal1 = 0xBC5;
        sub_00000001403871B0(&tLocal23);
        return nLocal1;
    }
    if (nLocal21 > 0)
    {
        ((Interface_144B04EB0*)pArg3)->vf10((char*)sub_0000000140AEC9F0(&tLocal23, 0) + nLocal20);
    }
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal42 = sub_0000000144A376D0(0);
            int nLocal43 = sub_0000000144AC1CC0();
            Object_144B04EB0_14 tLocal44;
            sub_0000000144ABE670((Object_144ABE670*)(&tLocal44), nLocal43, pLocal42, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\transport_v1\\websocket_rpc_frame_transport.cpp", 136);
            Object_144B04EB0_15 tLocal46;
            void* pLocal45 = sub_0000000144B071B0(&tLocal44, sub_0000000144B076C0(&tLocal46, (void*)"event", (void*)"rpc_write"));
            Object_144B04EB0_16 tLocal48;
            void* pLocal47 = sub_0000000144A31100(&tLocal48, (void*)"class", (void*)"rpc::WebsocketRPCFrameTransport");
            void* pLocal49 = sub_0000000144A2F810(pLocal45, pLocal47);
            Object_144B04EB0_17 tLocal51;
            void* pLocal50 = sub_0000000144ACD050(&tLocal51, (void*)"method", (void*)"SendMessage");
            void* pLocal52 = sub_0000000144ACBAC0(pLocal49, pLocal50);
            Object_144B04EB0_18 tLocal54;
            void* pLocal53 = sub_0000000144ACD190(&tLocal54, (void*)"header", pArg2);
            void* pLocal55 = sub_0000000144ACBB80(pLocal52, pLocal53);
            void* pLocal56 = sub_000000014039A0F0(&tLocal23);
            Object_144B04EB0_19 tLocal58;
            void* pLocal57 = sub_0000000144B07700(&tLocal58, (void*)"packetSize", &pLocal56);
            sub_0000000144B071F0(pLocal55, pLocal57);
            sub_0000000144ABE810((Object_144ABE810*)(&tLocal44));
        }
    } while (false);
    void* pLocal59 = sub_0000000144B08B10(&pArg1->n108);
    int nLocal60 = ((Interface_144B04EB0_1*)pLocal59)->vf2(sub_0000000140486430(&tLocal23), sub_000000014039A0F0(&tLocal23));
    if (nLocal60)
    {
        int nLocal2 = 0xBB8;
        sub_00000001403871B0(&tLocal23);
        return nLocal2;
    }
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal61 = sub_0000000144A376D0(0);
            int nLocal62 = sub_0000000144AC1CC0();
            Object_144B04EB0_20 tLocal63;
            sub_0000000144ABE670((Object_144ABE670*)(&tLocal63), nLocal62, pLocal61, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\transport_v1\\websocket_rpc_frame_transport.cpp", 147);
            Object_144B04EB0_21 tLocal65;
            void* pLocal64 = sub_0000000144B071B0(&tLocal63, sub_0000000144B076C0(&tLocal65, (void*)"event", (void*)"rpc_write"));
            Object_144B04EB0_22 tLocal67;
            void* pLocal66 = sub_0000000144A31100(&tLocal67, (void*)"class", (void*)"rpc::WebsocketRPCFrameTransport");
            void* pLocal68 = sub_0000000144A2F810(pLocal64, pLocal66);
            Object_144B04EB0_23 tLocal70;
            void* pLocal69 = sub_0000000144ACD050(&tLocal70, (void*)"method", (void*)"SendMessage");
            sub_0000000144ACBAC0(pLocal68, pLocal69);
            sub_0000000144ABE810((Object_144ABE810*)(&tLocal63));
        }
    } while (false);
    int nLocal3 = 0;
    sub_00000001403871B0(&tLocal23);
    return nLocal3;
}
