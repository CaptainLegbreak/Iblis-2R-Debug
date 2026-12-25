// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144B41480;
struct Object_144B41480_1;
struct Object_144B41480_2;
struct Object_144B41480_3;
struct Object_144B41480_4;
struct Object_144B41480_5;
struct Object_144B41480_6;
struct Object_144B41480_7;
struct Object_144B41480_7
{
    char _unk0x00[0x10];
};
struct Object_144B41480_6
{
    char _unk0x00[0x10];
};
struct Object_144B41480_5
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_144B41480_4
{
    char _unk0x00[0x10];
};
struct Object_144B41480_3
{
    char _unk0x00[0x10];
};
struct Object_144B41480_2
{
    void* _unk0x00[3];
};
struct Object_144B41480_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual int Slot7();
    virtual void Slot8(void*);
};
struct Object_144B41480
{
    char _unk0x00[0x48];
    Object_144B41480_1* p48;                // 0x48
    char _unk0x50[0x30];
    unsigned char n80;                      // 0x80
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000144A63E30(void*, void*);   // 0x0000000144A63E30
void* sub_0000000144A64DC0(void*, void*, void*);   // 0x0000000144A64DC0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144B0D700(void*, void*, void*);   // 0x0000000144B0D700
int sub_0000000144B41820(void*, void*);   // 0x0000000144B41820
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144B42E90(void*, void*);   // 0x0000000144B42E90
void* sub_0000000144B42F50(void*, void*);   // 0x0000000144B42F50
void* sub_0000000144B42FB0(void*, void*, void*);   // 0x0000000144B42FB0
void* sub_0000000144B437A0(void*);   // 0x0000000144B437A0
void sub_0000000144B439C0(void*);   // 0x0000000144B439C0
void* sub_0000000144B43AC0(void*, void*);   // 0x0000000144B43AC0
bool sub_0000000144B44A10(void*);   // 0x0000000144B44A10

// 0x0000000144B41480
int sub_0000000144B41480(Object_144B41480* pArg1)
{
    int nLocal1 = pArg1->p48->Slot7();
    if (nLocal1 != 0)
        return nLocal1;
    Object_144B41480_2 tLocal2;
    sub_0000000144B437A0(&tLocal2);
    pArg1->p48->Slot8(&tLocal2);
    if (sub_0000000144B44A10(&tLocal2))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal3 = sub_0000000144A376D0(nullptr);
                int nLocal4 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal5;
                sub_0000000144ABE670(&tLocal5, nLocal4, pLocal3, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\network\\network_connection.cpp", 916);
                Object_144B41480_3 tLocal6;
                void* pLocal7 = sub_0000000144B42E90(&tLocal5, sub_0000000144B42FB0(&tLocal6, (void*)"event", (void*)"no_peer_certificate_for_ssl_connection"));
                Object_144B41480_4 tLocal8;
                void* pLocal9 = sub_0000000144B0D700(&tLocal8, (void*)"remote_host", &pArg1->n80);
                sub_0000000144B42F50(pLocal7, pLocal9);
                sub_0000000144ABE810(&tLocal5);
            }
        } while (0);
        int nLocal10 = 1013;
        sub_0000000144B439C0(&tLocal2);
        return nLocal10;
    }
    Object_144B41480_5* pLocal11 = (Object_144B41480_5*)sub_0000000144B43AC0(&tLocal2, nullptr);
    if (sub_00000001403975D0(&pLocal11->n50))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal12 = sub_0000000144A376D0(nullptr);
                int nLocal13 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal14;
                sub_0000000144ABE670(&tLocal14, nLocal13, pLocal12, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\network\\network_connection.cpp", 927);
                Object_144B41480_6 tLocal15;
                void* pLocal16 = sub_0000000144A63E30(&tLocal14, sub_0000000144A64DC0(&tLocal15, (void*)"event", (void*)"no_ssl_common_name_for_certificate"));
                Object_144B41480_7 tLocal17;
                void* pLocal18 = sub_0000000144B0D700(&tLocal17, (void*)"remote_host", &pArg1->n80);
                sub_0000000144B42F50(pLocal16, pLocal18);
                sub_0000000144ABE810(&tLocal14);
            }
        } while (0);
        int nLocal19 = 1014;
        sub_0000000144B439C0(&tLocal2);
        return nLocal19;
    }
    int nLocal20 = sub_0000000144B41820(pArg1, pLocal11);
    if (nLocal20 != 0)
    {
        int nLocal21 = nLocal20;
        sub_0000000144B439C0(&tLocal2);
        return nLocal21;
    }
    int nLocal22 = 0;
    sub_0000000144B439C0(&tLocal2);
    return nLocal22;
}
