// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_144A29F10)(void*, int);
struct Object_144A29F10;
struct Object_144A29F10_1;
struct Object_144A29F10_2;
struct Object_144A29F10_3;
struct Object_144A29F10_4;
struct Object_144A29F10_5;
struct Object_144A29F10_6;
struct Object_144ABE670;
struct Object_144AC3E10;
struct Object_144A29F10_6
{
    char _unk0x00[0x18];
};
struct Object_144A29F10_5
{
    char _unk0x00[0x10];
};
struct Object_144A29F10_4
{
    char _unk0x00[0x10];
};
struct Object_144A29F10_3
{
    char _unk0x00[0x10];
    Fn_144A29F10 p10;                       // 0x10
};
struct Object_144A29F10_2
{
    char _unk0x00[0x10];
};
struct Object_144A29F10_1
{
    char _unk0x00[0x10];
};
struct Object_144A29F10
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2B160(int);   // 0x0000000144A2B160
void* sub_0000000144A2F650(void*, void*);   // 0x0000000144A2F650
void* sub_0000000144A2F690(void*, void*);   // 0x0000000144A2F690
void* sub_0000000144A2FA90(void*, void*);   // 0x0000000144A2FA90
void* sub_0000000144A2FD10(void*, void*);   // 0x0000000144A2FD10
void* sub_0000000144A30F40(void*, void*, void*);   // 0x0000000144A30F40
void* sub_0000000144A30F80(void*, void*, void*);   // 0x0000000144A30F80
void* sub_0000000144A31380(void*, void*, void*);   // 0x0000000144A31380
void* sub_0000000144A31600(void*, void*, void*);   // 0x0000000144A31600
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void sub_0000000144AC3E10(Object_144AC3E10*, void*);   // 0x0000000144AC3E10
void* sub_0000000144AE1160();   // 0x0000000144AE1160

// 0x0000000144A29F10
void sub_0000000144A29F10(int nArg1, void* pArg2)
{
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144A2B160(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal1 = sub_0000000144A2B160(0);
            int nLocal2 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal3;
            sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp", 607);
            Object_144A29F10 tLocal4;
            void* pLocal5 = sub_0000000144A2F650(&tLocal3, sub_0000000144A30F40(&tLocal4, (void*)"event", (void*)"set_message_handler"));
            Object_144A29F10_1 tLocal6;
            void* pLocal7 = sub_0000000144A31380(&tLocal6, (void*)"method", (void*)"SetMessageHandler");
            void* pLocal8 = sub_0000000144A2FA90(pLocal5, pLocal7);
            Object_144A29F10_2 tLocal9;
            void* pLocal10 = sub_0000000144A31600(&tLocal9, (void*)"connection_id", &nArg1);
            sub_0000000144A2FD10(pLocal8, pLocal10);
            sub_0000000144ABE810(&tLocal3);
        }
    } while (0);
    Object_144A29F10_3** pLocal11 = (Object_144A29F10_3**)sub_0000000144AE1160();
    Fn_144A29F10 pLocal12 = (*pLocal11)->p10;
    int nLocal13 = nArg1;
    Object_144AC3E10* pLocal14 = (Object_144AC3E10*)pLocal12(pLocal11, nLocal13);
    if (!pLocal14)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A2B160(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal15 = sub_0000000144A2B160(0);
                int nLocal16 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal17;
                sub_0000000144ABE670(&tLocal17, nLocal16, pLocal15, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp", 615);
                Object_144A29F10_4 tLocal18;
                void* pLocal19 = sub_0000000144A2F690(&tLocal17, sub_0000000144A30F80(&tLocal18, (void*)"event", (void*)"invalid_connection_id"));
                Object_144A29F10_5 tLocal20;
                void* pLocal21 = sub_0000000144A31380(&tLocal20, (void*)"method", (void*)"SetMessageHandler");
                void* pLocal22 = sub_0000000144A2FA90(pLocal19, pLocal21);
                Object_144A29F10_6 tLocal23;
                void* pLocal24 = sub_0000000144A31600(&tLocal23, (void*)"connection_id", &nArg1);
                sub_0000000144A2FD10(pLocal22, pLocal24);
                sub_0000000144ABE810(&tLocal17);
            }
        } while (0);
        return;
    }
    sub_0000000144AC3E10(pLocal14, pArg2);
}
