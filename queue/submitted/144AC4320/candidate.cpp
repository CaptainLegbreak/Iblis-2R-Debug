// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144AC4320;
struct Object_144AC4320_1;
struct Object_144AC4320_2;
struct Object_144AC4320_3;
struct Object_144AC4320_4;
struct Object_144AC4320_5;
struct Object_144AC4320_6;
struct Object_144AC4320_7;
struct Object_144AC4320_8;
struct Object_144AC4320_9;
struct Object_144AC4320_10;
struct Object_144AC4320
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                  // 0xA8
};
struct Object_144AC4320_1
{
    void* _unk0x00[38];
};
struct Object_144AC4320_2
{
    void* _unk0x00[2];
};
struct Object_144AC4320_3
{
    void* _unk0x00[2];
};
struct Object_144AC4320_4
{
    void* _unk0x00[2];
};
struct Object_144AC4320_5
{
    void* _unk0x00[2];
};
struct Object_144AC4320_6
{
    long long _unk0x00[38];
};
struct Object_144AC4320_7
{
    void* _unk0x00[2];
};
struct Object_144AC4320_8
{
    void* _unk0x00[2];
};
struct Object_144AC4320_9
{
    void* _unk0x00[2];
};
struct Object_144AC4320_10
{
    void* _unk0x00[3];
};
struct Interface_144AC4320
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Interface_144AC4320_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

void* sub_0000000144A2F5D0(void*, void*);   // 0x0000000144A2F5D0
void* sub_0000000144A2FAD0(void*, void*);   // 0x0000000144A2FAD0
void* sub_0000000144A30EC0(void*, void*, void*);   // 0x0000000144A30EC0
void* sub_0000000144A313C0(void*, void*, void*);   // 0x0000000144A313C0
void* sub_0000000144A495D0(void*, void*);   // 0x0000000144A495D0
void* sub_0000000144A49CC0(void*, void*, void*);   // 0x0000000144A49CC0
void* sub_0000000144A63D70(void*, void*);   // 0x0000000144A63D70
void* sub_0000000144A64D00(void*, void*, void*);   // 0x0000000144A64D00
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144AC7F90(int);   // 0x0000000144AC7F90
void* sub_0000000144ACB9C0(void*, void*);   // 0x0000000144ACB9C0
void* sub_0000000144ACCF50(void*, void*, void*);   // 0x0000000144ACCF50
void* sub_0000000144B0DB90(void*);   // 0x0000000144B0DB90

// 0x0000000144AC4320
void sub_0000000144AC4320(Object_144AC4320* pArg1)
{
    if (sub_0000000144B0DB90(&pArg1->nA8))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144AC7F90(0);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144AC4320_1 tLocal3;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal3), nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 927);
                Object_144AC4320_2 tLocal5;
                void* pLocal4 = sub_0000000144ACB9C0(&tLocal3, sub_0000000144ACCF50(&tLocal5, (void*)"event", (void*)"rpc_removed_pending_outbound_contexts"));
                Object_144AC4320_3 tLocal7;
                void* pLocal6 = sub_0000000144A30EC0(&tLocal7, (void*)"class", (void*)"rpc::Connection");
                void* pLocal8 = sub_0000000144A2F5D0(pLocal4, pLocal6);
                Object_144AC4320_4 tLocal10;
                void* pLocal9 = sub_0000000144A313C0(&tLocal10, (void*)"method", (void*)"ResetConnectionState");
                void* pLocal11 = sub_0000000144A2FAD0(pLocal8, pLocal9);
                void* pLocal12 = sub_0000000144B0DB90(&pArg1->nA8);
                Object_144AC4320_5 tLocal14;
                void* pLocal13 = sub_0000000144A64D00(&tLocal14, (void*)"size", &pLocal12);
                sub_0000000144A63D70(pLocal11, pLocal13);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal3));
            }
        } while (false);
        ((Interface_144AC4320*)(&pArg1->nA8))->vf3();
    }
    if (sub_0000000144B0DB90(&pArg1->n80))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal15 = sub_0000000144AC7F90(0);
                int nLocal16 = sub_0000000144AC1CC0();
                Object_144AC4320_6 tLocal17;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal17), nLocal16, pLocal15, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 937);
                Object_144AC4320_7 tLocal19;
                void* pLocal18 = sub_0000000144A495D0(&tLocal17, sub_0000000144A49CC0(&tLocal19, (void*)"event", (void*)"rpc_removed_pending_inbound_contexts"));
                Object_144AC4320_8 tLocal21;
                void* pLocal20 = sub_0000000144A30EC0(&tLocal21, (void*)"class", (void*)"rpc::Connection");
                void* pLocal22 = sub_0000000144A2F5D0(pLocal18, pLocal20);
                Object_144AC4320_9 tLocal24;
                void* pLocal23 = sub_0000000144A313C0(&tLocal24, (void*)"method", (void*)"ResetConnectionState");
                void* pLocal25 = sub_0000000144A2FAD0(pLocal22, pLocal23);
                void* pLocal26 = sub_0000000144B0DB90(&pArg1->n80);
                Object_144AC4320_10 tLocal28;
                void* pLocal27 = sub_0000000144A64D00(&tLocal28, (void*)"size", &pLocal26);
                sub_0000000144A63D70(pLocal25, pLocal27);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal17));
            }
        } while (false);
        ((Interface_144AC4320_1*)(&pArg1->n80))->vf3();
    }
}
