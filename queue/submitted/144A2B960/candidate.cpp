// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_144A2B960)(void*, int);
struct Object_144A2B960;
struct Object_144A2B960_1;
struct Object_144A2B960_2;
struct Object_144A2B960_3;
struct Object_144A2B960_4;
struct Object_144ABE670;
struct Object_144A2B960_4
{
    char _unk0x00[0x10];
};
struct Object_144A2B960_3
{
    char _unk0x00[0x10];
};
struct Object_144A2B960_2
{
    char _unk0x00[0x10];
};
struct Object_144A2B960_1
{
    int n00;                                // 0x00
};
struct Object_144A2B960
{
    char _unk0x00[0x10];
    Fn_144A2B960 p10;                       // 0x10
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2B160(int);   // 0x0000000144A2B160
bool sub_0000000144A2B770(void*, void*);   // 0x0000000144A2B770
bool sub_0000000144A2B8B0(void*, void*);   // 0x0000000144A2B8B0
void sub_0000000144A2B910(void*, void*);   // 0x0000000144A2B910
void* sub_0000000144A2F690(void*, void*);   // 0x0000000144A2F690
void* sub_0000000144A2FB10(void*, void*);   // 0x0000000144A2FB10
void* sub_0000000144A2FD10(void*, void*);   // 0x0000000144A2FD10
void* sub_0000000144A30F80(void*, void*, void*);   // 0x0000000144A30F80
void* sub_0000000144A31400(void*, void*, void*);   // 0x0000000144A31400
void* sub_0000000144A31600(void*, void*, void*);   // 0x0000000144A31600
bool sub_0000000144A36960(void*, void*);   // 0x0000000144A36960
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144AE1160();   // 0x0000000144AE1160

// 0x0000000144A2B960
unsigned char sub_0000000144A2B960(Object_144A2B960_1* pArg1, void* pArg2)
{
    Object_144A2B960** pLocal1 = (Object_144A2B960**)sub_0000000144AE1160();
    Fn_144A2B960 pLocal2 = (*pLocal1)->p10;
    int nLocal3 = pArg1->n00;
    void* pLocal4 = pLocal2(pLocal1, nLocal3);
    if (!pLocal4)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A2B160(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal5 = sub_0000000144A2B160(0);
                int nLocal6 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal7;
                sub_0000000144ABE670(&tLocal7, nLocal6, pLocal5, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp", 404);
                Object_144A2B960_2 tLocal8;
                void* pLocal9 = sub_0000000144A2F690(&tLocal7, sub_0000000144A30F80(&tLocal8, (void*)"event", (void*)"invalid_connection_id"));
                Object_144A2B960_3 tLocal10;
                void* pLocal11 = sub_0000000144A31400(&tLocal10, (void*)"method", (void*)"InternalGlobalHandler");
                void* pLocal12 = sub_0000000144A2FB10(pLocal9, pLocal11);
                Object_144A2B960_4 tLocal13;
                void* pLocal14 = sub_0000000144A31600(&tLocal13, (void*)"connection_id", &pArg1->n00);
                sub_0000000144A2FD10(pLocal12, pLocal14);
                sub_0000000144ABE810(&tLocal7);
            }
        } while (0);
        return sub_0000000144A36960(pArg2, pArg1);
    }
    if (sub_0000000144A2B770(pLocal4, pArg1))
        return 1;
    if (sub_0000000144A2B8B0(pLocal4, pArg1))
        return 1;
    bool bLocal15 = sub_0000000144A36960(pArg2, pArg1);
    sub_0000000144A2B910(pLocal4, pArg1);
    return bLocal15;
}
