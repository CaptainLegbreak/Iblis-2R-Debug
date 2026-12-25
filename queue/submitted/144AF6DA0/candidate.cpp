// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144ABE670;
struct Object_144AF6DA0;
struct Object_144AF6DA0_1;
struct Object_144AF6DA0_2;
struct Object_144AF6DA0_3;
struct Object_144AF6DA0_4;
struct Object_144AF6DA0_5;
struct Object_144AF6DA0_6;
struct Object_144AF6DA0_7;
struct Object_144AF6DA0_8;
struct Object_144AF6DA0_9;
struct Object_144AF6DA0_9
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_144AF6DA0_8
{
    void* _unk0x00[2];
};
struct Object_144AF6DA0_7
{
    void* _unk0x00[2];
};
struct Object_144AF6DA0_6
{
    void* _unk0x00[3];
};
struct Object_144AF6DA0_5
{
    void* _unk0x00[3];
};
struct Object_144AF6DA0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144AF6DA0_3
{
    void* _unk0x00[2];
};
struct Object_144AF6DA0_2
{
    void* _unk0x00[2];
};
struct Object_144AF6DA0_1
{
    void* _unk0x00[3];
};
struct Object_144AF6DA0
{
    void* _unk0x00[3];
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
void* sub_0000000144A2F750(void*, void*);   // 0x0000000144A2F750
void* sub_0000000144A2FC10(void*, void*);   // 0x0000000144A2FC10
void* sub_0000000144A31040(void*, void*, void*);   // 0x0000000144A31040
void* sub_0000000144A31500(void*, void*, void*);   // 0x0000000144A31500
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACB880(void*, void*);   // 0x0000000144ACB880
void* sub_0000000144ACCE10(void*, void*, void*);   // 0x0000000144ACCE10
void* sub_0000000144AF8690(void*, void*);   // 0x0000000144AF8690
void* sub_0000000144AF8930(void*, void*, void*);   // 0x0000000144AF8930
void* sub_0000000144AF9E40(void*, void*);   // 0x0000000144AF9E40
bool sub_0000000144AF9E80(void*, void*);   // 0x0000000144AF9E80
bool sub_0000000144AF9ED0(void*, void*);   // 0x0000000144AF9ED0
void* sub_0000000144AFA580(void*);   // 0x0000000144AFA580
void* sub_0000000144AFA5B0(void*);   // 0x0000000144AFA5B0
void* sub_0000000144AFC680(void*, void*);   // 0x0000000144AFC680
void* sub_0000000144AFC760(void*, void*);   // 0x0000000144AFC760
void* sub_0000000144AFC990(void*, void*, void*);   // 0x0000000144AFC990
void* sub_0000000144AFCC50(void*, void*, void*);   // 0x0000000144AFCC50

// 0x0000000144AF6DA0
bool sub_0000000144AF6DA0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    Object_144AF6DA0 tLocal2;
    sub_0000000144AFC990(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = pArg1;
    Object_144AF6DA0_1 tLocal4;
    if (sub_0000000144AF9E80(&tLocal2, sub_0000000144AFC680(pLocal3, &tLocal4)))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 4 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 4 && sub_0000000144AC1CC0())
            {
                void* pLocal5 = sub_0000000144A376D0(nullptr);
                int nLocal6 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal7;
                sub_0000000144ABE670(&tLocal7, nLocal6, pLocal5, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\service\\profanity\\profanity_filter_cache.cpp", 409);
                Object_144AF6DA0_2 tLocal8;
                void* pLocal9 = sub_0000000144A2F750(&tLocal7, sub_0000000144A31040(&tLocal8, (void*)"event", (void*)"Failed to find word list"));
                Object_144AF6DA0_3 tLocal10;
                void* pLocal11 = sub_0000000144A31500(&tLocal10, (void*)"locale", &nArg2);
                sub_0000000144A2FC10(pLocal9, pLocal11);
                sub_0000000144ABE810(&tLocal7);
            }
        } while (0);
        return false;
    }
    void* pLocal12 = &((Object_144AF6DA0_4*)sub_0000000144AFA580(&tLocal2))->n08;
    void* pLocal13 = pLocal12;
    unsigned char nLocal14;
    void* pLocal15 = sub_0000000140335370(&nLocal14);
    void* pLocal16 = pArg4;
    Buffer tLocal17;
    sub_00000001403353E0(&tLocal17, (void const*)pLocal16, (unsigned long long)pLocal15);
    Object_144AF6DA0_5 tLocal18;
    sub_0000000144AFCC50(pLocal13, &tLocal18, &tLocal17);
    FreeBuffer(tLocal17);
    void* pLocal19 = pLocal12;
    Object_144AF6DA0_6 tLocal20;
    if (sub_0000000144AF9ED0(&tLocal18, sub_0000000144AFC760(pLocal19, &tLocal20)))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 4 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 4 && sub_0000000144AC1CC0())
            {
                void* pLocal21 = sub_0000000144A376D0(nullptr);
                int nLocal22 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal23;
                sub_0000000144ABE670(&tLocal23, nLocal22, pLocal21, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\service\\profanity\\profanity_filter_cache.cpp", 419);
                Object_144AF6DA0_7 tLocal24;
                void* pLocal25 = sub_0000000144ACB880(&tLocal23, sub_0000000144ACCE10(&tLocal24, (void*)"event", (void*)"failed to find tag"));
                Object_144AF6DA0_8 tLocal26;
                void* pLocal27 = sub_0000000144AF8930(&tLocal26, (void*)"tag", &pArg4);
                sub_0000000144AF8690(pLocal25, pLocal27);
                sub_0000000144ABE810(&tLocal23);
            }
        } while (0);
        return false;
    }
    sub_0000000144AF9E40(pArg3, &((Object_144AF6DA0_9*)sub_0000000144AFA5B0(&tLocal18))->n28);
    return true;
}
