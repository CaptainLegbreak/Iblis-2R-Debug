// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_144ABE670;
struct Object_144AC37F0;
struct Object_144AC37F0_1;
struct Object_144AC37F0_2;
struct Object_144AC37F0_3;
struct Object_144AC37F0_4;
struct Object_144AC37F0_5;
struct Object_144AC37F0_6;
struct Object_144AC37F0_7;
struct Object_144AC37F0_8;
struct Object_144AC4950;
struct Object_144AC4A60;
struct Object_144AC6430;
struct Object_144ACB840;
struct Object_144AC37F0_8
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
};
struct Object_144AC37F0_7
{
    char _unk0x00[0x18];
};
struct Object_144AC37F0_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual int Slot7();
};
struct Object_144AC37F0_5
{
    char _unk0x00[0x10];
};
struct Object_144AC37F0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual int Slot5();
};
struct Object_144AC37F0_3
{
    char _unk0x00[0x10];
};
struct Object_144AC37F0_2
{
    char _unk0x00[0x10];
};
struct Object_144AC37F0_1
{
    char _unk0x00[0x10];
};
struct Object_144AC37F0
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};
struct Object_144AC4950
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x167];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x5F];
    unsigned char n1D8;                     // 0x1D8
};

extern char g_0000000149083E01[];   // 0x0000000149083E01
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000144A2F850(void*, void*);   // 0x0000000144A2F850
void* sub_0000000144A2F910(void*, void*);   // 0x0000000144A2F910
void* sub_0000000144A2FA10(void*, void*);   // 0x0000000144A2FA10
void* sub_0000000144A2FCD0(void*, void*);   // 0x0000000144A2FCD0
void* sub_0000000144A2FD10(void*, void*);   // 0x0000000144A2FD10
void* sub_0000000144A31140(void*, void*, void*);   // 0x0000000144A31140
void* sub_0000000144A31200(void*, void*, void*);   // 0x0000000144A31200
void* sub_0000000144A31300(void*, void*, void*);   // 0x0000000144A31300
void* sub_0000000144A315C0(void*, void*, void*);   // 0x0000000144A315C0
void* sub_0000000144A31600(void*, void*, void*);   // 0x0000000144A31600
int sub_0000000144A376B0(void*);   // 0x0000000144A376B0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
void sub_0000000144AC4800(void*, int);   // 0x0000000144AC4800
void sub_0000000144AC4950(Object_144AC4950*, int);   // 0x0000000144AC4950
void sub_0000000144AC4A60(Object_144AC4A60*, int);   // 0x0000000144AC4A60
void sub_0000000144AC6430(Object_144AC6430*, int);   // 0x0000000144AC6430
void* sub_0000000144AC7F90(int);   // 0x0000000144AC7F90
void* sub_0000000144ACB840(Object_144ACB840*, void*);   // 0x0000000144ACB840
void* sub_0000000144ACCDD0(void*, void*, void*);   // 0x0000000144ACCDD0
void* sub_0000000144AD2EF0(void*);   // 0x0000000144AD2EF0
void sub_0000000144B17110(void*, int, int);   // 0x0000000144B17110

// 0x0000000144AC37F0
void sub_0000000144AC37F0(Object_144AC4950* pArg1, unsigned char nArg2)
{
    sub_0000000140387B90((LootFilterString*)(&pArg1->n1D8), g_0000000149083E01);
    if (sub_0000000144A376B0(pArg1) == 3)
        return;
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal1 = sub_0000000144AC7F90(0);
            int nLocal2 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal3;
            sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 398);
            Object_144AC37F0 tLocal4;
            void* pLocal5 = sub_0000000144ACB840((Object_144ACB840*)(&tLocal3), sub_0000000144ACCDD0(&tLocal4, (void*)"event", (void*)"close_connection"));
            Object_144AC37F0_1 tLocal6;
            void* pLocal7 = sub_0000000144A31300(&tLocal6, (void*)"method", (void*)"CloseConnection");
            void* pLocal8 = sub_0000000144A2FA10(pLocal5, pLocal7);
            Object_144AC37F0_2 tLocal9;
            void* pLocal10 = sub_0000000144A31140(&tLocal9, (void*)"class", (void*)"Connection");
            void* pLocal11 = sub_0000000144A2F850(pLocal8, pLocal10);
            int nLocal12 = sub_0000000144AC1EB0(pArg1);
            Object_144AC37F0_3 tLocal13;
            void* pLocal14 = sub_0000000144A31600(&tLocal13, (void*)"connection_id", &nLocal12);
            void* pLocal15 = sub_0000000144A2FD10(pLocal11, pLocal14);
            Object_144AC37F0_4* pLocal16 = (Object_144AC37F0_4*)sub_0000000144AD2EF0(&pArg1->n10);
            int nLocal17 = pLocal16->Slot5();
            Object_144AC37F0_5 tLocal18;
            void* pLocal19 = sub_0000000144A315C0(&tLocal18, (void*)"transport_id", &nLocal17);
            void* pLocal20 = sub_0000000144A2FCD0(pLocal15, pLocal19);
            Object_144AC37F0_6* pLocal21 = (Object_144AC37F0_6*)sub_0000000144AD2EF0(&pArg1->n10);
            int nLocal22 = pLocal21->Slot7();
            Object_144AC37F0_7 tLocal23;
            void* pLocal24 = sub_0000000144A31200(&tLocal23, (void*)"error", &nLocal22);
            sub_0000000144A2F910(pLocal20, pLocal24);
            sub_0000000144ABE810(&tLocal3);
        }
    } while (0);
    Object_144AC37F0_8* pLocal25 = (Object_144AC37F0_8*)sub_0000000144AD2EF0(&pArg1->n10);
    pLocal25->Slot11();
    sub_0000000144AC4800(pArg1, 3);
    sub_0000000144AC4950(pArg1, 3);
    if (!nArg2)
    {
        sub_0000000144AC4A60((Object_144AC4A60*)pArg1, 1016);
        void* pLocal26 = &pArg1->n178;
        sub_0000000144B17110(pLocal26, sub_0000000144AC1EB0(pArg1), 1016);
        sub_0000000144AC6430((Object_144AC6430*)pArg1, 1016);
    }
}
