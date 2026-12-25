// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144AC24B0;
struct Object_144AC24B0_1;
struct Object_144AC24B0_2;
struct Object_144AC24B0_3;
struct Object_144AC24B0_4;
struct Object_144AC7C20;
struct Object_144AC7C20_2;
struct Object_144B19490_2;
struct Object_144B19490_4;
struct Object_144AC24B0_4
{
    char _unk0x00[0x18];
};
struct Object_144AC24B0_3
{
    char _unk0x00[0x10];
};
struct Object_144AC24B0_2
{
    char _unk0x00[0x10];
};
struct Object_144AC24B0_1
{
    char _unk0x00[0x10];
};
struct Object_144AC24B0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};
struct Object_144AC7C20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1A7];
    unsigned char n1C8;                     // 0x1C8
};
struct Object_144AC7C20_2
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
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual int Slot15();
};

void* sub_0000000144A2FCD0(void*, void*);   // 0x0000000144A2FCD0
void* sub_0000000144A315C0(void*, void*, void*);   // 0x0000000144A315C0
void* sub_0000000144A63D70(void*, void*);   // 0x0000000144A63D70
void* sub_0000000144A64D00(void*, void*, void*);   // 0x0000000144A64D00
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void sub_0000000144AC6B00(void*, void*, int, int, void*, void*);   // 0x0000000144AC6B00
int sub_0000000144AC7340(void*, int, void*);   // 0x0000000144AC7340
void sub_0000000144AC78E0(void*, void*, void*, int);   // 0x0000000144AC78E0
int sub_0000000144AC7C20(Object_144AC7C20*, void*, int, int, void*, Object_144AC7C20_2*, int);   // 0x0000000144AC7C20
void* sub_0000000144AC7F90(int);   // 0x0000000144AC7F90
void* sub_0000000144ACB980(void*, void*);   // 0x0000000144ACB980
void* sub_0000000144ACBAC0(void*, void*);   // 0x0000000144ACBAC0
void* sub_0000000144ACCF10(void*, void*, void*);   // 0x0000000144ACCF10
void* sub_0000000144ACD050(void*, void*, void*);   // 0x0000000144ACD050
void* sub_0000000144AD2F50(void*);   // 0x0000000144AD2F50
void* sub_0000000144AD5BF0(void*, int);   // 0x0000000144AD5BF0
void* sub_0000000144AD8FA0(void*);   // 0x0000000144AD8FA0
void* sub_0000000144B18EA0(void*, int);   // 0x0000000144B18EA0
bool sub_0000000144B19490(void*, void*, int, int, Object_144B19490_2*, Object_144B19490_4*, int);   // 0x0000000144B19490

// 0x0000000144AC24B0
void sub_0000000144AC24B0(Object_144AC7C20* pArg1, int nArg2, int nArg3, Object_144B19490_2* pArg4, Object_144AC7C20_2* pArg5)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = sub_0000000144AD5BF0(pLocal1, nArg2);
    Object_144AC24B0* pLocal3 = pLocal2 ? (Object_144AC24B0*)sub_0000000144B18EA0(pLocal2, nArg3) : nullptr;
    void* pLocal4 = pLocal3 ? pLocal3->p28 : nullptr;
    int nLocal5 = sub_0000000144AC7340(pArg1, nArg2, pArg4);
    if (nLocal5 != 0)
    {
        sub_0000000144AC78E0(pArg1, pLocal4, pArg4, nLocal5);
        return;
    }
    int nLocal6 = pArg5->Slot15();
    void* pLocal7 = sub_0000000144AD8FA0(pArg4);
    void* pLocal8 = pLocal4;
    void* pLocal9;
    void* pLocal10;
    switch (sub_0000000144AC7C20(pArg1, pLocal8, nArg2, nArg3, pLocal7, pArg5, nLocal6))
    {
    case 1:
        pLocal9 = sub_0000000144AD2F50(&pArg1->n1C8);
        pLocal10 = pLocal4;
        if (sub_0000000144B19490(pLocal9, pLocal10, nArg2, nArg3, pArg4, (Object_144B19490_4*)pArg5, nLocal6))
            break;
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
            {
                void* pLocal11 = sub_0000000144AC7F90(0);
                int nLocal12 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal13;
                sub_0000000144ABE670(&tLocal13, nLocal12, pLocal11, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 684);
                Object_144AC24B0_1 tLocal14;
                void* pLocal15 = sub_0000000144ACB980(&tLocal13, sub_0000000144ACCF10(&tLocal14, (void*)"event", (void*)"Metering queue memory limit exeeded"));
                Object_144AC24B0_2 tLocal16;
                void* pLocal17 = sub_0000000144ACD050(&tLocal16, (void*)"method", (void*)"SendRequest");
                void* pLocal18 = sub_0000000144ACBAC0(pLocal15, pLocal17);
                Object_144AC24B0_3 tLocal19;
                void* pLocal20 = sub_0000000144A64D00(&tLocal19, (void*)"type", &pLocal4);
                void* pLocal21 = sub_0000000144A63D70(pLocal18, pLocal20);
                Object_144AC24B0_4 tLocal22;
                void* pLocal23 = sub_0000000144A315C0(&tLocal22, (void*)"connectionId", &pArg1->n08);
                sub_0000000144A2FCD0(pLocal21, pLocal23);
                sub_0000000144ABE810(&tLocal13);
            }
        } while (0);
    case 2:
        sub_0000000144AC78E0(pArg1, pLocal4, pArg4, 0xBC6);
        break;
    default:
        sub_0000000144AC6B00(pArg1, pLocal4, nArg2, nArg3, pArg4, pArg5);
    }
}
