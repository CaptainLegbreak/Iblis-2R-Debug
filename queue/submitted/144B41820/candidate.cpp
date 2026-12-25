// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_144B41820)(void*, void*, void*, int);
struct Buffer;
struct Object_144ABE670;
struct Object_144B41820;
struct Object_144B41820_1;
struct Object_144B41820_10;
struct Object_144B41820_11;
struct Object_144B41820_2;
struct Object_144B41820_3;
struct Object_144B41820_4;
struct Object_144B41820_5;
struct Object_144B41820_6;
struct Object_144B41820_7;
struct Object_144B41820_8;
struct Object_144B41820_9;
struct Object_144B41820_11
{
    void* _unk0x00[2];
};
struct Object_144B41820_10
{
    void* _unk0x00[2];
};
struct Object_144B41820_9
{
    void* _unk0x00[2];
};
struct Object_144B41820_8
{
    void* _unk0x00[2];
};
struct Object_144B41820_7
{
    void* _unk0x00[2];
};
struct Object_144B41820_6
{
    void* _unk0x00[2];
};
struct Object_144B41820_5
{
    void* _unk0x00[2];
};
struct Object_144B41820_4
{
    char _unk0x00[0x100];
};
struct Object_144B41820_3
{
    char _unk0x00[0x68];
    Fn_144B41820 p68;                       // 0x68
};
struct Object_144B41820_2
{
    int _unk0x00;
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int _unk0x14;
    Object_144B41820_3** p18;               // 0x18
    void* p20;                              // 0x20
    Fn_144B41820 p28;                       // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
};
struct Object_144B41820_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
};
struct Object_144B41820
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
    char _unk0x20[0x60];
    unsigned char n80;                      // 0x80
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000144A495D0(void*, void*);   // 0x0000000144A495D0
void* sub_0000000144A49CC0(void*, void*, void*);   // 0x0000000144A49CC0
void* sub_0000000144A63DF0(void*, void*);   // 0x0000000144A63DF0
void* sub_0000000144A64D80(void*, void*, void*);   // 0x0000000144A64D80
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144B0D700(void*, void*, void*);   // 0x0000000144B0D700
bool sub_0000000144B41CB0(void*, void*, void*);   // 0x0000000144B41CB0
bool sub_0000000144B41ED0(void*, void*, void*);   // 0x0000000144B41ED0
void* sub_0000000144B42F10(void*, void*);   // 0x0000000144B42F10
void* sub_0000000144B42F50(void*, void*);   // 0x0000000144B42F50
void* sub_0000000144B42FF0(void*, void*, void*);   // 0x0000000144B42FF0
void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50

// 0x0000000144B41820
int sub_0000000144B41820(Object_144B41820* pArg1, Object_144B41820_1* pArg2)
{
    if (sub_0000000144B41ED0(pArg1, &pArg2->n78, &pArg1->n80))
        return 0;
    void* pLocal1 = (void*)256;
    Object_144B41820_2 tLocal2;
    tLocal2.p18 = (Object_144B41820_3**)sub_0000000144B43B50(&pArg1->n08);
    tLocal2.p28 = (*tLocal2.p18)->p68;
    tLocal2.p20 = pArg1->p18;
    Object_144B41820_4 tLocal3;
    if (!tLocal2.p28(tLocal2.p18, tLocal2.p20, &tLocal3, 256))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                tLocal2.p30 = sub_0000000144A376D0(nullptr);
                tLocal2.n04 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal4;
                sub_0000000144ABE670(&tLocal4, tLocal2.n04, tLocal2.p30, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\network\\network_connection.cpp", 968);
                Object_144B41820_5 tLocal5;
                tLocal2.p40 = sub_0000000144A495D0(&tLocal4, sub_0000000144A49CC0(&tLocal5, (void*)"event", (void*)"failed_to_get_remote_endpoint_addres"));
                Object_144B41820_6 tLocal6;
                tLocal2.p38 = sub_0000000144B0D700(&tLocal6, (void*)"common_name", &pArg2->n50);
                tLocal2.p50 = sub_0000000144B42F50(tLocal2.p40, tLocal2.p38);
                Object_144B41820_7 tLocal7;
                tLocal2.p48 = sub_0000000144B0D700(&tLocal7, (void*)"remote_host", &pArg1->n80);
                sub_0000000144B42F50(tLocal2.p50, tLocal2.p48);
                sub_0000000144ABE810(&tLocal4);
            }
        } while (0);
        return 1;
    }
    Buffer tLocal8;
    sub_00000001403353E0(&tLocal8, (void const*)(&tLocal3), (unsigned long long)sub_0000000140335370(&tLocal2));
    if (sub_000000014066A300(&tLocal8, &pArg2->n50) && !sub_0000000144B41CB0(pArg1, &pArg2->n50, &pArg1->n80))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                tLocal2.p58 = sub_0000000144A376D0(nullptr);
                tLocal2.n08 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal9;
                sub_0000000144ABE670(&tLocal9, tLocal2.n08, tLocal2.p58, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\network\\network_connection.cpp", 983);
                Object_144B41820_8 tLocal10;
                tLocal2.p68 = sub_0000000144A63DF0(&tLocal9, sub_0000000144A64D80(&tLocal10, (void*)"event", (void*)"ssl_common_name_check_mismatch"));
                Object_144B41820_9 tLocal11;
                tLocal2.p60 = sub_0000000144B0D700(&tLocal11, (void*)"common_name", &pArg2->n50);
                tLocal2.p78 = sub_0000000144B42F50(tLocal2.p68, tLocal2.p60);
                Object_144B41820_10 tLocal12;
                tLocal2.p70 = sub_0000000144B0D700(&tLocal12, (void*)"remote_host", &pArg1->n80);
                tLocal2.p88 = sub_0000000144B42F50(tLocal2.p78, tLocal2.p70);
                Object_144B41820_11 tLocal13;
                tLocal2.p80 = sub_0000000144B42FF0(&tLocal13, (void*)"remote_ip", &tLocal8);
                sub_0000000144B42F10(tLocal2.p88, tLocal2.p80);
                sub_0000000144ABE810(&tLocal9);
            }
        } while (0);
        tLocal2.n0C = 1015;
        FreeBuffer(tLocal8);
        return tLocal2.n0C;
    }
    tLocal2.n10 = 0;
    FreeBuffer(tLocal8);
    return tLocal2.n10;
}
