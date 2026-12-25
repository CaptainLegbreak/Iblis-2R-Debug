// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_144A2A220)(void*, int);
struct Object_144A2A220;
struct Object_144A2A220_1;
struct Object_144A2A220_2;
struct Object_144A2A220_3;
struct Object_144A2A220_4;
struct Object_144A2A220_5;
struct Object_144ABE670;
struct Object_144A2A220_5
{
    char _unk0x00[0x28];
};
struct Object_144A2A220_4
{
    void* _unk0x00[7];
};
struct Object_144A2A220_3
{
    void* _unk0x00[2];
};
struct Object_144A2A220_2
{
    void* _unk0x00[2];
};
struct Object_144A2A220_1
{
    void* _unk0x00[2];
};
struct Object_144A2A220
{
    char _unk0x00[0x10];
    Fn_144A2A220 p10;                       // 0x10
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

extern char g_00000001490367C7[];   // 0x00000001490367C7
void* sub_0000000144A2B160(int);   // 0x0000000144A2B160
void sub_0000000144A2B960(void*, void*);   // 0x0000000144A2B960
void* sub_0000000144A2DC70(void*, void*);   // 0x0000000144A2DC70
void* sub_0000000144A2F690(void*, void*);   // 0x0000000144A2F690
void* sub_0000000144A2F950(void*, void*);   // 0x0000000144A2F950
void* sub_0000000144A2FD10(void*, void*);   // 0x0000000144A2FD10
void* sub_0000000144A30F80(void*, void*, void*);   // 0x0000000144A30F80
void* sub_0000000144A31240(void*, void*, void*);   // 0x0000000144A31240
void* sub_0000000144A31600(void*, void*, void*);   // 0x0000000144A31600
void* sub_0000000144A325B0(void*, void*, void*, void*);   // 0x0000000144A325B0
void sub_0000000144A35540(void*);   // 0x0000000144A35540
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
bool sub_0000000144AC2440(void*, void*);   // 0x0000000144AC2440
bool sub_0000000144AC3ED0(void*);   // 0x0000000144AC3ED0
void sub_0000000144ADD230(void*, int);   // 0x0000000144ADD230
void* sub_0000000144AE1160();   // 0x0000000144AE1160

// 0x0000000144A2A220
bool sub_0000000144A2A220(int nArg1, void* pArg2)
{
    Object_144A2A220** pLocal1 = (Object_144A2A220**)sub_0000000144AE1160();
    Fn_144A2A220 pLocal2 = (*pLocal1)->p10;
    int nLocal3 = nArg1;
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
                sub_0000000144ABE670(&tLocal7, nLocal6, pLocal5, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp", 634);
                Object_144A2A220_1 tLocal8;
                void* pLocal9 = sub_0000000144A2F690(&tLocal7, sub_0000000144A30F80(&tLocal8, (void*)"event", (void*)"invalid_connection_id"));
                Object_144A2A220_2 tLocal10;
                void* pLocal11 = sub_0000000144A31240(&tLocal10, (void*)"method", (void*)"Process");
                void* pLocal12 = sub_0000000144A2F950(pLocal9, pLocal11);
                Object_144A2A220_3 tLocal13;
                void* pLocal14 = sub_0000000144A31600(&tLocal13, (void*)"connection_id", &nArg1);
                sub_0000000144A2FD10(pLocal12, pLocal14);
                sub_0000000144ABE810(&tLocal7);
            }
        } while (0);
        return false;
    }
    if (sub_0000000144AC3ED0(pLocal4))
    {
        void* pLocal15 = sub_0000000144AE1160();
        int nLocal16 = sub_0000000144AC1EB0(pLocal4);
        sub_0000000144ADD230(pLocal15, nLocal16);
    }
    else
    {
        Object_144A2A220_4 tLocal17;
        Object_144A2A220_4* pLocal18 = &tLocal17;
        void* pLocal19 = (void*)sub_0000000144A2B960;
        Object_144A2A220_5 tLocal20;
        sub_0000000144A2DC70(&tLocal20, sub_0000000144A325B0(pLocal18, &pLocal19, g_00000001490367C7, pArg2));
        bool bLocal21 = sub_0000000144AC2440(pLocal4, &tLocal20);
        sub_0000000144A35540(&tLocal20);
        return bLocal21;
    }
    return false;
}
