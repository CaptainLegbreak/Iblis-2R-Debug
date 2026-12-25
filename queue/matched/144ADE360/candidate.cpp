// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144ADE360;
struct Object_144ADE360_1;
struct Object_144ADE360_2;
struct Object_144ADE360_3;
struct Object_144ADE360_3
{
    char _unk0x00[0x10];
};
struct Object_144ADE360_2
{
    char _unk0x00[0x10];
};
struct Object_144ADE360_1
{
    char _unk0x00[0x10];
};
struct Object_144ADE360
{
    char _unk0x00[0xC8];
    unsigned long long nC8;                 // 0xC8
    void* pD0;                              // 0xD0
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2F6D0(void*, void*);   // 0x0000000144A2F6D0
void* sub_0000000144A30FC0(void*, void*, void*);   // 0x0000000144A30FC0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACBA40(void*, void*);   // 0x0000000144ACBA40
void* sub_0000000144ACCFD0(void*, void*, void*);   // 0x0000000144ACCFD0
void* sub_0000000144ADE650(int);   // 0x0000000144ADE650
void* sub_0000000144ADF180(void*, void*);   // 0x0000000144ADF180
void* sub_0000000144ADF2C0(void*, void*, void*);   // 0x0000000144ADF2C0

// 0x0000000144ADE360
void sub_0000000144ADE360(Object_144ADE360* pArg1, unsigned long long nArg2)
{
    if (pArg1->pD0)
    {
        if (pArg1->nC8 >= nArg2)
        {
            pArg1->nC8 -= nArg2;
            return;
        }
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144ADE650(0)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144ADE650(0);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal3;
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection_manager.cpp", 344);
                Object_144ADE360_1 tLocal4;
                void* pLocal5 = sub_0000000144ADF180(&tLocal3, sub_0000000144ADF2C0(&tLocal4, (void*)"event", (void*)"rpc_metering_queue_memory_used_negative"));
                Object_144ADE360_2 tLocal6;
                void* pLocal7 = sub_0000000144A30FC0(&tLocal6, (void*)"class", (void*)"rpc::ConnectionManager");
                void* pLocal8 = sub_0000000144A2F6D0(pLocal5, pLocal7);
                Object_144ADE360_3 tLocal9;
                void* pLocal10 = sub_0000000144ACCFD0(&tLocal9, (void*)"method", (void*)"GetReceivedMessage");
                sub_0000000144ACBA40(pLocal8, pLocal10);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        pArg1->nC8 = 0;
    }
}
