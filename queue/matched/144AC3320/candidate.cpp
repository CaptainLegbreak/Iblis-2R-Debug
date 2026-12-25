// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144AC3320;
struct Object_144AC3320_1;
struct Object_144AC3320_2;
struct Object_144AC3320_3;
struct Object_144AC3320_4;
struct Object_144AC3320_4
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                     // 0x1D8
};
struct Object_144AC3320_3
{
    char _unk0x00[0x10];
};
struct Object_144AC3320_2
{
    char _unk0x00[0x10];
};
struct Object_144AC3320_1
{
    char _unk0x00[0x10];
};
struct Object_144AC3320
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000144A2F850(void*, void*);   // 0x0000000144A2F850
void* sub_0000000144A2FA90(void*, void*);   // 0x0000000144A2FA90
void* sub_0000000144A2FD50(void*, void*);   // 0x0000000144A2FD50
void* sub_0000000144A31140(void*, void*, void*);   // 0x0000000144A31140
void* sub_0000000144A31380(void*, void*, void*);   // 0x0000000144A31380
void* sub_0000000144A31640(void*, void*, void*);   // 0x0000000144A31640
int sub_0000000144A39CD0(void*);   // 0x0000000144A39CD0
void* sub_0000000144A63DB0(void*, void*);   // 0x0000000144A63DB0
void* sub_0000000144A64D40(void*, void*, void*);   // 0x0000000144A64D40
void* sub_0000000144A694C0(void*);   // 0x0000000144A694C0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void sub_0000000144AC37F0(void*, unsigned char);   // 0x0000000144AC37F0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144AC4800(void*, int);   // 0x0000000144AC4800
void* sub_0000000144AC7F90(int);   // 0x0000000144AC7F90

// 0x0000000144AC3320
void sub_0000000144AC3320(Object_144AC3320_4* pArg1, void* pArg2, void* pArg3)
{
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal1 = sub_0000000144AC7F90(0);
            int nLocal2 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal3;
            sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 162);
            Object_144AC3320 tLocal4;
            void* pLocal5 = sub_0000000144A63DB0(&tLocal3, sub_0000000144A64D40(&tLocal4, (void*)"event", (void*)"rpc_process_connect_response"));
            Object_144AC3320_1 tLocal6;
            void* pLocal7 = sub_0000000144A31380(&tLocal6, (void*)"method", (void*)"OnConnectResponse");
            void* pLocal8 = sub_0000000144A2FA90(pLocal5, pLocal7);
            Object_144AC3320_2 tLocal9;
            void* pLocal10 = sub_0000000144A31140(&tLocal9, (void*)"class", (void*)"Connection");
            void* pLocal11 = sub_0000000144A2F850(pLocal8, pLocal10);
            Object_144AC3320_3 tLocal12;
            void* pLocal13 = sub_0000000144A31640(&tLocal12, (void*)"header", pArg2);
            sub_0000000144A2FD50(pLocal11, pLocal13);
            sub_0000000144ABE810(&tLocal3);
        }
    } while (0);
    if (sub_00000001403975D0(&pArg1->n1D8))
        Erase(&pArg1->n1D8, sub_0000000144A694C0(pArg3));
    if (sub_0000000144A39CD0(pArg2))
    {
        sub_0000000144AC37F0(pArg1, 1);
        return;
    }
    sub_0000000144AC4800(pArg1, 1);
}
