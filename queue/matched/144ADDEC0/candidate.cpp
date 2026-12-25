// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144ADDEC0;
struct Object_144ADDEC0_1;
struct Object_144ADDEC0_2;
struct Object_144ADDEC0_3;
struct Object_144ADDEC0_4;
struct Object_144ADDEC0_5;
struct Object_144ADDEC0_6;
struct Object_144ADDEC0_6
{
    char _unk0x00[0x18];
};
struct Object_144ADDEC0_5
{
    char _unk0x00[0x10];
};
struct Object_144ADDEC0_4
{
    char _unk0x00[0x10];
};
struct Object_144ADDEC0_3
{
    char _unk0x00[0x10];
};
struct Object_144ADDEC0_2
{
    char _unk0x00[0x10];
};
struct Object_144ADDEC0_1
{
    char _unk0x00[0x10];
};
struct Object_144ADDEC0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2F650(void*, void*);   // 0x0000000144A2F650
void* sub_0000000144A2F6D0(void*, void*);   // 0x0000000144A2F6D0
void* sub_0000000144A30F40(void*, void*, void*);   // 0x0000000144A30F40
void* sub_0000000144A30FC0(void*, void*, void*);   // 0x0000000144A30FC0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
bool sub_0000000144AC3130(void*, void*);   // 0x0000000144AC3130
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144ACB880(void*, void*);   // 0x0000000144ACB880
void* sub_0000000144ACBA40(void*, void*);   // 0x0000000144ACBA40
void* sub_0000000144ACCE10(void*, void*, void*);   // 0x0000000144ACCE10
void* sub_0000000144ACCFD0(void*, void*, void*);   // 0x0000000144ACCFD0
void* sub_0000000144ADE650(int);   // 0x0000000144ADE650

// 0x0000000144ADDEC0
bool sub_0000000144ADDEC0(void* pArg1, int nArg2, int nArg3, int nArg4, Object_144ADDEC0* pArg5, void* pArg6)
{
    if (!pArg5)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144ADE650(0)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144ADE650(0);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal3;
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection_manager.cpp", 259);
                Object_144ADDEC0_1 tLocal4;
                void* pLocal5 = sub_0000000144ACB880(&tLocal3, sub_0000000144ACCE10(&tLocal4, (void*)"event", (void*)"rpc_invalid_handle"));
                Object_144ADDEC0_2 tLocal6;
                void* pLocal7 = sub_0000000144A30FC0(&tLocal6, (void*)"class", (void*)"rpc::ConnectionManager");
                void* pLocal8 = sub_0000000144A2F6D0(pLocal5, pLocal7);
                Object_144ADDEC0_3 tLocal9;
                void* pLocal10 = sub_0000000144ACCFD0(&tLocal9, (void*)"method", (void*)"GetReceivedMessage");
                sub_0000000144ACBA40(pLocal8, pLocal10);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        return false;
    }
    Object_144ADDEC0* pLocal11 = pArg5;
    if (nArg2 != pLocal11->n08 || nArg3 != pLocal11->n0C || nArg4 != sub_0000000144AC1EB0(pLocal11->p00))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144ADE650(0)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
            {
                void* pLocal12 = sub_0000000144ADE650(0);
                int nLocal13 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal14;
                sub_0000000144ABE670(&tLocal14, nLocal13, pLocal12, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection_manager.cpp", 277);
                Object_144ADDEC0_4 tLocal15;
                void* pLocal16 = sub_0000000144A2F650(&tLocal14, sub_0000000144A30F40(&tLocal15, (void*)"event", (void*)"rpc_invalid_context"));
                Object_144ADDEC0_5 tLocal17;
                void* pLocal18 = sub_0000000144A30FC0(&tLocal17, (void*)"class", (void*)"rpc::ConnectionManager");
                void* pLocal19 = sub_0000000144A2F6D0(pLocal16, pLocal18);
                Object_144ADDEC0_6 tLocal20;
                void* pLocal21 = sub_0000000144ACCFD0(&tLocal20, (void*)"method", (void*)"GetReceivedMessage");
                sub_0000000144ACBA40(pLocal19, pLocal21);
                sub_0000000144ABE810(&tLocal14);
            }
        } while (0);
        return false;
    }
    void* pLocal22 = pLocal11->p00;
    return sub_0000000144AC3130(pLocal22, pArg6);
}
