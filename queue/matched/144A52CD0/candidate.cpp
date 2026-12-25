// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A52CD0;
struct Object_144A52CD0_1;
struct Object_144A52CD0_2;
struct Object_144A52CD0_3;
struct Object_144A52CD0_4;
struct Object_144A52CD0_5;
struct Object_144A52CD0_6;
struct Object_144A52CD0_7;
struct Object_144A52CD0_8;
struct Object_144ABE670;
struct Object_144A52CD0_8
{
    void* _unk0x00[2];
};
struct Object_144A52CD0_7
{
    void* _unk0x00[2];
};
struct Object_144A52CD0_6
{
    void* _unk0x00[2];
};
struct Object_144A52CD0_5
{
    void* _unk0x00[2];
};
struct Object_144A52CD0_4
{
    void* _unk0x00[2];
};
struct Object_144A52CD0_3
{
    void* _unk0x00[2];
};
struct Object_144A52CD0_2
{
    void* _unk0x00[2];
};
struct Object_144A52CD0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_144A52CD0
{
    char _unk0x00[0x30];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void sub_0000000143CA1460(void*, void*);   // 0x0000000143CA1460
void* sub_0000000143D4E570(void*);   // 0x0000000143D4E570
void* sub_0000000144A2F690(void*, void*);   // 0x0000000144A2F690
void* sub_0000000144A30F80(void*, void*, void*);   // 0x0000000144A30F80
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000144A54CA0(void*, void*);   // 0x0000000144A54CA0
void* sub_0000000144A54D60(void*, void*);   // 0x0000000144A54D60
void* sub_0000000144A54DA0(void*, void*);   // 0x0000000144A54DA0
void* sub_0000000144A54E60(void*, void*);   // 0x0000000144A54E60
void* sub_0000000144A556B0(void*, void*, void*);   // 0x0000000144A556B0
void* sub_0000000144A55770(void*, void*, void*);   // 0x0000000144A55770
void* sub_0000000144A557B0(void*, void*, void*);   // 0x0000000144A557B0
void* sub_0000000144A55870(void*, void*, void*);   // 0x0000000144A55870
void* sub_0000000144A576F0(void*, void*, void*);   // 0x0000000144A576F0
bool sub_0000000144A586F0(void*);   // 0x0000000144A586F0
void* sub_0000000144A58780(void*);   // 0x0000000144A58780
void* sub_0000000144A58DA0(void*, int);   // 0x0000000144A58DA0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void sub_0000000144BC1930(void*);   // 0x0000000144BC1930
bool sub_0000000145691300(void*, void*);   // 0x0000000145691300

// 0x0000000144A52CD0
bool sub_0000000144A52CD0(Object_144A52CD0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144A52CD0 tLocal1;
    sub_0000000144A58DA0(&tLocal1, 8);
    sub_0000000143CA1460(&tLocal1, pArg3);
    void* pLocal2 = &pArg1->n28;
    void* pLocal3 = sub_0000000144A576F0(pLocal2, pArg2, &tLocal1);
    if (!pLocal3)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
            {
                void* pLocal4 = sub_0000000144A376D0(nullptr);
                int nLocal5 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal6;
                sub_0000000144ABE670(&tLocal6, nLocal5, pLocal4, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\service\\presence\\rich_presence.cpp", 156);
                Object_144A52CD0_2 tLocal7;
                void* pLocal8 = sub_0000000144A2F690(&tLocal6, sub_0000000144A30F80(&tLocal7, (void*)"event", (void*)"rich_presence_failure"));
                Object_144A52CD0_3 tLocal9;
                void* pLocal10 = sub_0000000144A556B0(&tLocal9, (void*)"key", pArg2);
                void* pLocal11 = sub_0000000144A54CA0(pLocal8, pLocal10);
                Object_144A52CD0_4 tLocal12;
                void* pLocal13 = sub_0000000144A557B0(&tLocal12, (void*)"missing_presence_unique_id", &pArg3);
                sub_0000000144A54DA0(pLocal11, pLocal13);
                sub_0000000144ABE810(&tLocal6);
            }
        } while (0);
        bool bLocal14 = false;
        sub_0000000144BC1930(&tLocal1);
        return bLocal14;
    }
    if (!sub_0000000144A586F0(sub_0000000143D4E570(pLocal3)))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
            {
                void* pLocal15 = sub_0000000144A376D0(nullptr);
                int nLocal16 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal17;
                sub_0000000144ABE670(&tLocal17, nLocal16, pLocal15, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\service\\presence\\rich_presence.cpp", 164);
                Object_144A52CD0_5 tLocal18;
                void* pLocal19 = sub_0000000144A2F690(&tLocal17, sub_0000000144A30F80(&tLocal18, (void*)"event", (void*)"rich_presence_failure"));
                Object_144A52CD0_6 tLocal20;
                void* pLocal21 = sub_0000000144A556B0(&tLocal20, (void*)"key", pArg2);
                void* pLocal22 = sub_0000000144A54CA0(pLocal19, pLocal21);
                Object_144A52CD0_7 tLocal23;
                void* pLocal24 = sub_0000000144A55770(&tLocal23, (void*)"presence_unique_id", &pArg3);
                void* pLocal25 = sub_0000000144A54D60(pLocal22, pLocal24);
                Object_144A52CD0_8 tLocal26;
                void* pLocal27 = sub_0000000144A55870(&tLocal26, (void*)"decode_failure", (void*)"variant_has_no_message_value");
                sub_0000000144A54E60(pLocal25, pLocal27);
                sub_0000000144ABE810(&tLocal17);
            }
        } while (0);
        bool bLocal28 = false;
        sub_0000000144BC1930(&tLocal1);
        return bLocal28;
    }
    sub_0000000145691300(pArg4, sub_0000000144A58780(sub_0000000143D4E570(pLocal3)));
    bool bLocal29 = true;
    sub_0000000144BC1930(&tLocal1);
    return bLocal29;
}
