// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144ACB840;
struct Object_144B32470;
struct Object_144B32470_1;
struct Object_144B32470_10;
struct Object_144B32470_11;
struct Object_144B32470_12;
struct Object_144B32470_13;
struct Object_144B32470_14;
struct Object_144B32470_2;
struct Object_144B32470_3;
struct Object_144B32470_4;
struct Object_144B32470_5;
struct Object_144B32470_6;
struct Object_144B32470_7;
struct Object_144B32470_8;
struct Object_144B32470_9;
namespace bgs { namespace protocol { namespace config { struct RPCMethodConfig; } } }
struct Object_144B32470_14
{
    char _unk0x00[0x10];
};
struct Object_144B32470_13
{
    char _unk0x00[0x10];
};
struct Object_144B32470_12
{
    char _unk0x00[0x10];
};
struct Object_144B32470_11
{
    char _unk0x00[0x10];
};
struct Object_144B32470_10
{
    char _unk0x00[0x10];
};
struct Object_144B32470_9
{
    char _unk0x00[0x10];
};
struct Object_144B32470_8
{
    char _unk0x00[0x10];
};
struct Object_144B32470_7
{
    char _unk0x00[0x10];
};
struct Object_144B32470_6
{
    char _unk0x00[0x10];
};
struct Object_144B32470_5
{
    char _unk0x00[0x10];
};
struct Object_144B32470_4
{
    char _unk0x00[0x10];
};
struct Object_144B32470_3
{
    char _unk0x00[0x10];
};
struct Object_144B32470_2
{
    char _unk0x00[0x10];
};
struct Object_144B32470_1
{
    char _unk0x00[0x10];
};
struct Object_144B32470
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};
namespace bgs { namespace protocol { namespace config { 
struct RPCMethodConfig
{
    void MergeFrom(bgs::protocol::config::RPCMethodConfig const&);   // 0x0000000144E28260
};
}}}

void* sub_0000000144A63DB0(void*, void*);   // 0x0000000144A63DB0
void* sub_0000000144A64D40(void*, void*, void*);   // 0x0000000144A64D40
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144AC3E60(void*);   // 0x0000000144AC3E60
void* sub_0000000144ACB840(Object_144ACB840*, void*);   // 0x0000000144ACB840
void* sub_0000000144ACB900(void*, void*);   // 0x0000000144ACB900
void* sub_0000000144ACBAC0(void*, void*);   // 0x0000000144ACBAC0
void* sub_0000000144ACBC40(void*, void*);   // 0x0000000144ACBC40
void* sub_0000000144ACCDD0(void*, void*, void*);   // 0x0000000144ACCDD0
void* sub_0000000144ACCE90(void*, void*, void*);   // 0x0000000144ACCE90
void* sub_0000000144ACD050(void*, void*, void*);   // 0x0000000144ACD050
void* sub_0000000144ACD250(void*, void*, void*);   // 0x0000000144ACD250
void* sub_0000000144AD5BF0(void*, int);   // 0x0000000144AD5BF0
void* sub_0000000144B18F40(void*, int);   // 0x0000000144B18F40
void sub_0000000144B32B60(void*, int, void*);   // 0x0000000144B32B60
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144B32C80(void*, int, int, void*);   // 0x0000000144B32C80
void* sub_0000000144B33020(int);   // 0x0000000144B33020
void* sub_0000000144B337C0(void*, void*);   // 0x0000000144B337C0
void* sub_0000000144B33A10(void*, void*, void*);   // 0x0000000144B33A10
bool sub_0000000144B35E60(void*);   // 0x0000000144B35E60
bool sub_0000000144B35EB0(void*);   // 0x0000000144B35EB0
void* sub_0000000144B360D0(void*, int);   // 0x0000000144B360D0
int sub_0000000144B36110(void*);   // 0x0000000144B36110
int sub_0000000144B36130(void*);   // 0x0000000144B36130
int sub_0000000144B36AC0(void*);   // 0x0000000144B36AC0

// 0x0000000144B32470
void sub_0000000144B32470(bgs::protocol::config::RPCMethodConfig* pArg1, void* pArg2, void* pArg3)
{
    unsigned int nLocal1 = sub_0000000144B36130(pArg3);
    for (unsigned int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        bgs::protocol::config::RPCMethodConfig* pLocal3 = (bgs::protocol::config::RPCMethodConfig*)sub_0000000144B360D0(pArg3, nLocal2);
        if (sub_0000000144B35EB0(pLocal3))
        {
            int nLocal4 = sub_0000000144B36AC0(pLocal3);
            void* pLocal5 = sub_0000000144AC3E60(pArg2);
            void* pLocal6 = sub_0000000144AD5BF0(pLocal5, nLocal4);
            if (!pLocal6)
            {
                do
                {
                    if (sub_0000000144ABE0D0(sub_0000000144B33020(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
                    {
                        void* pLocal7 = sub_0000000144B33020(0);
                        int nLocal8 = sub_0000000144AC1CC0();
                        Object_144ABE670 tLocal9;
                        sub_0000000144ABE670(&tLocal9, nLocal8, pLocal7, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_metering_config.cpp", 61);
                        Object_144B32470 tLocal10;
                        Object_144ACB840* pLocal11 = (Object_144ACB840*)sub_0000000144A63DB0(&tLocal9, sub_0000000144A64D40(&tLocal10, (void*)"event", (void*)"rpc_metering_unknown_service"));
                        Object_144B32470_1 tLocal12;
                        void* pLocal13 = sub_0000000144ACCDD0(&tLocal12, (void*)"class", (void*)"rpc::RPCMetering");
                        void* pLocal14 = sub_0000000144ACB840(pLocal11, pLocal13);
                        Object_144B32470_2 tLocal15;
                        void* pLocal16 = sub_0000000144ACD050(&tLocal15, (void*)"method", (void*)"RPCMetering");
                        void* pLocal17 = sub_0000000144ACBAC0(pLocal14, pLocal16);
                        Object_144B32470_3 tLocal18;
                        void* pLocal19 = sub_0000000144B33A10(&tLocal18, (void*)"config", pLocal3);
                        void* pLocal20 = sub_0000000144B337C0(pLocal17, pLocal19);
                        Object_144B32470_4 tLocal21;
                        void* pLocal22 = sub_0000000144ACD250(&tLocal21, (void*)"connection", pArg2);
                        sub_0000000144ACBC40(pLocal20, pLocal22);
                        sub_0000000144ABE810(&tLocal9);
                    }
                } while (0);
                continue;
            }
            if (sub_0000000144B35E60(pLocal3))
            {
                int nLocal23 = sub_0000000144B36110(pLocal3);
                void* pLocal24 = sub_0000000144B18F40(pLocal6, nLocal23);
                if (!pLocal24)
                {
                    do
                    {
                        if (sub_0000000144ABE0D0(sub_0000000144B33020(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
                        {
                            void* pLocal25 = sub_0000000144B33020(0);
                            int nLocal26 = sub_0000000144AC1CC0();
                            Object_144ABE670 tLocal27;
                            sub_0000000144ABE670(&tLocal27, nLocal26, pLocal25, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_metering_config.cpp", 78);
                            Object_144B32470_5 tLocal28;
                            Object_144ACB840* pLocal29 = (Object_144ACB840*)sub_0000000144ACB900(&tLocal27, sub_0000000144ACCE90(&tLocal28, (void*)"event", (void*)"rpc_metering_unknown_method"));
                            Object_144B32470_6 tLocal30;
                            void* pLocal31 = sub_0000000144ACCDD0(&tLocal30, (void*)"class", (void*)"rpc::RPCMetering");
                            void* pLocal32 = sub_0000000144ACB840(pLocal29, pLocal31);
                            Object_144B32470_7 tLocal33;
                            void* pLocal34 = sub_0000000144ACD050(&tLocal33, (void*)"method", (void*)"RPCMetering");
                            void* pLocal35 = sub_0000000144ACBAC0(pLocal32, pLocal34);
                            Object_144B32470_8 tLocal36;
                            void* pLocal37 = sub_0000000144B33A10(&tLocal36, (void*)"config", pLocal3);
                            void* pLocal38 = sub_0000000144B337C0(pLocal35, pLocal37);
                            Object_144B32470_9 tLocal39;
                            void* pLocal40 = sub_0000000144ACD250(&tLocal39, (void*)"connection", pArg2);
                            sub_0000000144ACBC40(pLocal38, pLocal40);
                            sub_0000000144ABE810(&tLocal27);
                        }
                    } while (0);
                    continue;
                }
                sub_0000000144B32C80(pArg1, nLocal4, nLocal23, pLocal3);
            }
            else
                sub_0000000144B32B60(pArg1, nLocal4, pLocal3);
        }
        else
        {
            if (sub_0000000144B35E60(pLocal3))
            {
                do
                {
                    if (sub_0000000144ABE0D0(sub_0000000144B33020(0)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
                    {
                        void* pLocal41 = sub_0000000144B33020(0);
                        int nLocal42 = sub_0000000144AC1CC0();
                        Object_144ABE670 tLocal43;
                        sub_0000000144ABE670(&tLocal43, nLocal42, pLocal41, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_metering_config.cpp", 100);
                        Object_144B32470_10 tLocal44;
                        Object_144ACB840* pLocal45 = (Object_144ACB840*)sub_0000000144ACB900(&tLocal43, sub_0000000144ACCE90(&tLocal44, (void*)"event", (void*)"rpc_metering_config_invalid"));
                        Object_144B32470_11 tLocal46;
                        void* pLocal47 = sub_0000000144ACCDD0(&tLocal46, (void*)"class", (void*)"rpc::RPCMetering");
                        void* pLocal48 = sub_0000000144ACB840(pLocal45, pLocal47);
                        Object_144B32470_12 tLocal49;
                        void* pLocal50 = sub_0000000144ACD050(&tLocal49, (void*)"method", (void*)"RPCMetering");
                        void* pLocal51 = sub_0000000144ACBAC0(pLocal48, pLocal50);
                        Object_144B32470_13 tLocal52;
                        void* pLocal53 = sub_0000000144B33A10(&tLocal52, (void*)"config", pLocal3);
                        void* pLocal54 = sub_0000000144B337C0(pLocal51, pLocal53);
                        Object_144B32470_14 tLocal55;
                        void* pLocal56 = sub_0000000144ACD250(&tLocal55, (void*)"connection", pArg2);
                        sub_0000000144ACBC40(pLocal54, pLocal56);
                        sub_0000000144ABE810(&tLocal43);
                    }
                } while (0);
                continue;
            }
            bgs::protocol::config::RPCMethodConfig* pLocal57 = pArg1;
            pLocal57->MergeFrom(*pLocal3);
        }
    }
}
