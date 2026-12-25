// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144AC3540;
struct Object_144AC3540_1;
struct Object_144AC3540_2;
struct Object_144AC3540_3;
struct Object_144AC3540_4;
struct Object_144AC3540_4
{
    char _unk0x00[0x10];
};
struct Object_144AC3540_3
{
    char _unk0x00[0x10];
};
struct Object_144AC3540_2
{
    char _unk0x00[0x10];
};
struct Object_144AC3540_1
{
    char _unk0x00[0x10];
};
struct Object_144AC3540
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2F850(void*, void*);   // 0x0000000144A2F850
void* sub_0000000144A31140(void*, void*, void*);   // 0x0000000144A31140
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void sub_0000000144AC37F0(void*, unsigned char);   // 0x0000000144AC37F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144AC7F90(int);   // 0x0000000144AC7F90
void* sub_0000000144ACBA00(void*, void*);   // 0x0000000144ACBA00
void* sub_0000000144ACBA80(void*, void*);   // 0x0000000144ACBA80
void* sub_0000000144ACBC40(void*, void*);   // 0x0000000144ACBC40
void* sub_0000000144ACBCC0(void*, void*);   // 0x0000000144ACBCC0
void* sub_0000000144ACCF90(void*, void*, void*);   // 0x0000000144ACCF90
void* sub_0000000144ACD010(void*, void*, void*);   // 0x0000000144ACD010
void* sub_0000000144ACD250(void*, void*, void*);   // 0x0000000144ACD250
void* sub_0000000144ACD2D0(void*, void*, void*);   // 0x0000000144ACD2D0

// 0x0000000144AC3540
void sub_0000000144AC3540(void* pArg1, void* pArg2)
{
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal1 = sub_0000000144AC7F90(0);
            int nLocal2 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal3;
            sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 451);
            Object_144AC3540 tLocal4;
            void* pLocal5 = sub_0000000144ACBA00(&tLocal3, sub_0000000144ACCF90(&tLocal4, (void*)"event", (void*)"rpc_force_disconnect_notification_called"));
            Object_144AC3540_1 tLocal6;
            void* pLocal7 = sub_0000000144ACD010(&tLocal6, (void*)"method", (void*)"OnForceDisconnectNotification");
            void* pLocal8 = sub_0000000144ACBA80(pLocal5, pLocal7);
            Object_144AC3540_2 tLocal9;
            void* pLocal10 = sub_0000000144A31140(&tLocal9, (void*)"class", (void*)"Connection");
            void* pLocal11 = sub_0000000144A2F850(pLocal8, pLocal10);
            Object_144AC3540_3 tLocal12;
            void* pLocal13 = sub_0000000144ACD2D0(&tLocal12, (void*)"notification", pArg2);
            void* pLocal14 = sub_0000000144ACBCC0(pLocal11, pLocal13);
            Object_144AC3540_4 tLocal15;
            void* pLocal16 = sub_0000000144ACD250(&tLocal15, (void*)"connection", pArg1);
            sub_0000000144ACBC40(pLocal14, pLocal16);
            sub_0000000144ABE810(&tLocal3);
        }
    } while (0);
    sub_0000000144AC37F0(pArg1, 1);
}
