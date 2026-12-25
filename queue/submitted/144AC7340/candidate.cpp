// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144AC7340;
struct Object_144AC7340_1;
struct Object_144AC7340_10;
struct Object_144AC7340_11;
struct Object_144AC7340_2;
struct Object_144AC7340_3;
struct Object_144AC7340_4;
struct Object_144AC7340_5;
struct Object_144AC7340_6;
struct Object_144AC7340_7;
struct Object_144AC7340_8;
struct Object_144AC7340_9;
struct Object_144AC7340_11
{
    char _unk0x00[0x18];
};
struct Object_144AC7340_10
{
    char _unk0x00[0x10];
};
struct Object_144AC7340_9
{
    char _unk0x00[0x10];
};
struct Object_144AC7340_8
{
    char _unk0x00[0x10];
};
struct Object_144AC7340_7
{
    char _unk0x00[0x10];
};
struct Object_144AC7340_6
{
    char _unk0x00[0x10];
};
struct Object_144AC7340_5
{
    char _unk0x00[0x10];
};
struct Object_144AC7340_4
{
    char _unk0x00[0x10];
};
struct Object_144AC7340_3
{
    char _unk0x00[0x10];
};
struct Object_144AC7340_2
{
    char _unk0x00[0x10];
};
struct Object_144AC7340_1
{
    char _unk0x00[0x10];
};
struct Object_144AC7340
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2F5D0(void*, void*);   // 0x0000000144A2F5D0
void* sub_0000000144A2F750(void*, void*);   // 0x0000000144A2F750
void* sub_0000000144A2FD50(void*, void*);   // 0x0000000144A2FD50
void* sub_0000000144A30EC0(void*, void*, void*);   // 0x0000000144A30EC0
void* sub_0000000144A31040(void*, void*, void*);   // 0x0000000144A31040
void* sub_0000000144A31640(void*, void*, void*);   // 0x0000000144A31640
void* sub_0000000144ABCC60(void*);   // 0x0000000144ABCC60
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144AC7F90(int);   // 0x0000000144AC7F90
void* sub_0000000144ACB880(void*, void*);   // 0x0000000144ACB880
void* sub_0000000144ACB980(void*, void*);   // 0x0000000144ACB980
void* sub_0000000144ACBAC0(void*, void*);   // 0x0000000144ACBAC0
void* sub_0000000144ACCE10(void*, void*, void*);   // 0x0000000144ACCE10
void* sub_0000000144ACCF10(void*, void*, void*);   // 0x0000000144ACCF10
void* sub_0000000144ACD050(void*, void*, void*);   // 0x0000000144ACD050
void* sub_0000000144AD5BF0(void*, int);   // 0x0000000144AD5BF0
int sub_0000000144ADA1A0(void*);   // 0x0000000144ADA1A0
bool sub_0000000144ADA720(void*);   // 0x0000000144ADA720
bool sub_0000000144ADA770(void*);   // 0x0000000144ADA770
bool sub_0000000144ADA7C0(void*);   // 0x0000000144ADA7C0
bool sub_0000000144ADA810(void*);   // 0x0000000144ADA810
bool sub_0000000144ADA860(void*);   // 0x0000000144ADA860
bool sub_0000000144ADA8B0(void*);   // 0x0000000144ADA8B0
bool sub_0000000144ADA900(void*);   // 0x0000000144ADA900
bool sub_0000000144ADA950(void*);   // 0x0000000144ADA950

// 0x0000000144AC7340
int sub_0000000144AC7340(Object_144AC7340* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = sub_0000000144AD5BF0(pLocal1, nArg2);
    if (!pLocal2)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal3 = sub_0000000144AC7F90(0);
                int nLocal4 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal5;
                sub_0000000144ABE670(&tLocal5, nLocal4, pLocal3, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 770);
                Object_144AC7340_1 tLocal6;
                void* pLocal7 = sub_0000000144A2F750(&tLocal5, sub_0000000144A31040(&tLocal6, (void*)"event", (void*)"invalid_response_decoder"));
                Object_144AC7340_2 tLocal8;
                void* pLocal9 = sub_0000000144A30EC0(&tLocal8, (void*)"class", (void*)"rpc::Connection");
                void* pLocal10 = sub_0000000144A2F5D0(pLocal7, pLocal9);
                Object_144AC7340_3 tLocal11;
                void* pLocal12 = sub_0000000144ACD050(&tLocal11, (void*)"method", (void*)"SendRequest");
                sub_0000000144ACBAC0(pLocal10, pLocal12);
                sub_0000000144ABE810(&tLocal5);
            }
        } while (0);
        return 0xBC2;
    }
    if (!sub_0000000144ADA950(pArg3))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal13 = sub_0000000144AC7F90(0);
                int nLocal14 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal15;
                sub_0000000144ABE670(&tLocal15, nLocal14, pLocal13, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 781);
                Object_144AC7340_4 tLocal16;
                void* pLocal17 = sub_0000000144ACB980(&tLocal15, sub_0000000144ACCF10(&tLocal16, (void*)"event", (void*)"rpc_malformed_request_invalid_token"));
                Object_144AC7340_5 tLocal18;
                void* pLocal19 = sub_0000000144A30EC0(&tLocal18, (void*)"class", (void*)"rpc::Connection");
                void* pLocal20 = sub_0000000144A2F5D0(pLocal17, pLocal19);
                Object_144AC7340_6 tLocal21;
                void* pLocal22 = sub_0000000144ACD050(&tLocal21, (void*)"method", (void*)"SendRequest");
                void* pLocal23 = sub_0000000144ACBAC0(pLocal20, pLocal22);
                Object_144AC7340_7 tLocal24;
                void* pLocal25 = sub_0000000144A31640(&tLocal24, (void*)"header", pArg3);
                sub_0000000144A2FD50(pLocal23, pLocal25);
                sub_0000000144ABE810(&tLocal15);
            }
        } while (0);
        return 0xBC5;
    }
    if (sub_0000000144ADA860(pArg3) || sub_0000000144ADA770(pArg3) || sub_0000000144ADA810(pArg3) || sub_0000000144ADA8B0(pArg3) || sub_0000000144ADA900(pArg3) || sub_0000000144ADA1A0(pArg3) || sub_0000000144ADA720(pArg3) || sub_0000000144ADA7C0(pArg3) && !sub_0000000144ABCC60(pArg3))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal26 = sub_0000000144AC7F90(0);
                int nLocal27 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal28;
                sub_0000000144ABE670(&tLocal28, nLocal27, pLocal26, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 807);
                Object_144AC7340_8 tLocal29;
                void* pLocal30 = sub_0000000144ACB880(&tLocal28, sub_0000000144ACCE10(&tLocal29, (void*)"event", (void*)"rpc_invalid_header"));
                Object_144AC7340_9 tLocal31;
                void* pLocal32 = sub_0000000144A30EC0(&tLocal31, (void*)"class", (void*)"rpc::Connection");
                void* pLocal33 = sub_0000000144A2F5D0(pLocal30, pLocal32);
                Object_144AC7340_10 tLocal34;
                void* pLocal35 = sub_0000000144ACD050(&tLocal34, (void*)"method", (void*)"SendRequest");
                void* pLocal36 = sub_0000000144ACBAC0(pLocal33, pLocal35);
                Object_144AC7340_11 tLocal37;
                void* pLocal38 = sub_0000000144A31640(&tLocal37, (void*)"header", pArg3);
                sub_0000000144A2FD50(pLocal36, pLocal38);
                sub_0000000144ABE810(&tLocal28);
            }
        } while (0);
        return 7;
    }
    return 0;
}
