// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144ADCCE0;
struct Object_144ADCCE0_1;
struct Object_144ADCCE0_10;
struct Object_144ADCCE0_11;
struct Object_144ADCCE0_12;
struct Object_144ADCCE0_2;
struct Object_144ADCCE0_3;
struct Object_144ADCCE0_4;
struct Object_144ADCCE0_5;
struct Object_144ADCCE0_6;
struct Object_144ADCCE0_7;
struct Object_144ADCCE0_8;
struct Object_144ADCCE0_9;
struct Object_144AE05A0_This;
struct Object_144AE0680_Arg3;
struct Object_144AE0680_Arg3
{
    char _unk0x00[0x18];
};
struct Object_144AE05A0_This
{
    void* sub_0000000144AE05A0(void*);   // 0x0000000144AE05A0
    char _unk0x00[0x8];
};
struct Object_144ADCCE0_12
{
    char _unk0x00[0x10];
};
struct Object_144ADCCE0_11
{
    char _unk0x00[0x10];
};
struct Object_144ADCCE0_10
{
    char _unk0x00[0x10];
};
struct Object_144ADCCE0_9
{
    char _unk0x00[0x10];
};
struct Object_144ADCCE0_8
{
    char _unk0x00[0x18];
};
struct Object_144ADCCE0_7
{
    char _unk0x00[0x18];
};
struct Object_144ADCCE0_6
{
    void* _unk0x00[3];
};
struct Object_144ADCCE0_5
{
    char _unk0x00[0x18];
};
struct Object_144ADCCE0_4
{
    char _unk0x00[0x8];
    Object_144ADCCE0_3* p08;                // 0x08
};
struct Object_144ADCCE0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(int);
};
struct Object_144ADCCE0_2
{
    char _unk0x00[0x18];
};
struct Object_144ADCCE0_1
{
    void* _unk0x00[3];
};
struct Object_144ADCCE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2F6D0(void*, void*);   // 0x0000000144A2F6D0
void* sub_0000000144A2F990(void*, void*);   // 0x0000000144A2F990
void* sub_0000000144A30FC0(void*, void*, void*);   // 0x0000000144A30FC0
void* sub_0000000144A31280(void*, void*, void*);   // 0x0000000144A31280
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
bool sub_0000000144AC3ED0(void*);   // 0x0000000144AC3ED0
void* sub_0000000144ACB940(void*, void*);   // 0x0000000144ACB940
void* sub_0000000144ACCED0(void*, void*, void*);   // 0x0000000144ACCED0
void* sub_0000000144ADE650(int);   // 0x0000000144ADE650
void* sub_0000000144ADF280(void*, void*);   // 0x0000000144ADF280
void* sub_0000000144ADF3C0(void*, void*, void*);   // 0x0000000144ADF3C0
bool sub_0000000144ADFBE0(void*, void*);   // 0x0000000144ADFBE0
void* sub_0000000144ADFDC0(void*);   // 0x0000000144ADFDC0
void* sub_0000000144ADFDF0(void*, void*, int);   // 0x0000000144ADFDF0
void* sub_0000000144AE0400(void*, void*);   // 0x0000000144AE0400
void* sub_0000000144AE0680(void*, void*, Object_144AE0680_Arg3);   // 0x0000000144AE0680
void* sub_0000000144AE1090(void*);   // 0x0000000144AE1090
void sub_0000000144B1C320();   // 0x0000000144B1C320

// 0x0000000144ADCCE0
void sub_0000000144ADCCE0(Object_144ADCCE0* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    Object_144ADCCE0_1 tLocal2;
    sub_0000000144AE0400(pLocal1, &tLocal2);
    Object_144ADCCE0_2 tLocal3;
    while (sub_0000000144ADFBE0(&tLocal2, ((Object_144AE05A0_This*)(&pArg1->n08))->sub_0000000144AE05A0(&tLocal3)))
    {
        Object_144ADCCE0_3* pLocal4 = ((Object_144ADCCE0_4*)sub_0000000144ADFDC0(&tLocal2))->p08;
        if (sub_0000000144AC3ED0(pLocal4))
        {
            Object_144ADCCE0_3* pLocal5 = pLocal4;
            void* pLocal6;
            if (pLocal5)
                pLocal6 = pLocal5->Slot2(1);
            else
                pLocal6 = nullptr;
            void* pLocal7 = &pArg1->n08;
            Object_144ADCCE0_5 tLocal8;
            Object_144ADCCE0_6 tLocal9;
            tLocal9 = *(Object_144ADCCE0_6*)sub_0000000144ADFDF0(&tLocal2, &tLocal8, 0);
            Object_144ADCCE0_7 tLocal10;
            sub_0000000144AE0680(pLocal7, &tLocal10, *(Object_144AE0680_Arg3*)(&tLocal9));
        }
        else
        {
            Object_144ADCCE0_8 tLocal11;
            sub_0000000144ADFDF0(&tLocal2, &tLocal11, 0);
        }
    }
    if (sub_0000000144AE1090(&pArg1->n08))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144ADE650(0)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
            {
                void* pLocal12 = sub_0000000144ADE650(0);
                int nLocal13 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal14;
                sub_0000000144ABE670(&tLocal14, nLocal13, pLocal12, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection_manager.cpp", 74);
                Object_144ADCCE0_9 tLocal15;
                void* pLocal16 = sub_0000000144ACB940(&tLocal14, sub_0000000144ACCED0(&tLocal15, (void*)"event", (void*)"rpc_connections_not_destroyed"));
                Object_144ADCCE0_10 tLocal17;
                void* pLocal18 = sub_0000000144A30FC0(&tLocal17, (void*)"class", (void*)"rpc::ConnectionManager");
                void* pLocal19 = sub_0000000144A2F6D0(pLocal16, pLocal18);
                Object_144ADCCE0_11 tLocal20;
                void* pLocal21 = sub_0000000144A31280(&tLocal20, (void*)"method", (void*)"Shutdown");
                void* pLocal22 = sub_0000000144A2F990(pLocal19, pLocal21);
                void* pLocal23 = sub_0000000144AE1090(&pArg1->n08);
                Object_144ADCCE0_12 tLocal24;
                void* pLocal25 = sub_0000000144ADF3C0(&tLocal24, (void*)"numConnections", &pLocal23);
                sub_0000000144ADF280(pLocal22, pLocal25);
                sub_0000000144ABE810(&tLocal14);
            }
        } while (0);
    }
    sub_0000000144B1C320();
}
