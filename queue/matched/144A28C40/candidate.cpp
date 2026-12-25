// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A28C40;
struct Object_144A28C40_1;
struct Object_144A28C40_2;
struct Object_144ABE670;
struct Object_144A28C40_2
{
    char _unk0x00[0x18];
};
struct Object_144A28C40_1
{
    char _unk0x00[0x10];
};
struct Object_144A28C40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x5B];
    long long n88;                          // 0x88
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

extern char g_000000014B896AB8[];   // 0x000000014B896AB8
extern char g_000000014B896AC0[];   // 0x000000014B896AC0
void sub_0000000143BC4DA0(int, int, void*);   // 0x0000000143BC4DA0
void* sub_0000000143BC57B0(void*);   // 0x0000000143BC57B0
void sub_0000000144A2B0A0(void*);   // 0x0000000144A2B0A0
void* sub_0000000144A2B160(int);   // 0x0000000144A2B160
void* sub_0000000144A2F610(void*, void*);   // 0x0000000144A2F610
void* sub_0000000144A2FB90(void*, void*);   // 0x0000000144A2FB90
void* sub_0000000144A30F00(void*, void*, void*);   // 0x0000000144A30F00
void* sub_0000000144A31480(void*, void*, void*);   // 0x0000000144A31480
void* sub_0000000144A33030(void*, void*);   // 0x0000000144A33030
void* sub_0000000144A330C0(void*, void*);   // 0x0000000144A330C0
void sub_0000000144A35670(void*);   // 0x0000000144A35670
void sub_0000000144A356D0(void*);   // 0x0000000144A356D0
void* sub_0000000144A35830(void*, void*);   // 0x0000000144A35830
void* sub_0000000144A35890(void*, void*);   // 0x0000000144A35890
bool sub_0000000144A35BA0(void*);   // 0x0000000144A35BA0
void* sub_0000000144A38D50(void*);   // 0x0000000144A38D50
void* sub_0000000144A38D70(void*);   // 0x0000000144A38D70
void sub_0000000144ABDB80(int, void*, int, void*);   // 0x0000000144ABDB80
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
void sub_0000000144ABE130(int, void*);   // 0x0000000144ABE130
void sub_0000000144ABE2B0();   // 0x0000000144ABE2B0
int sub_0000000144ABE380(int);   // 0x0000000144ABE380
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void sub_0000000144AC1CD0(int);   // 0x0000000144AC1CD0
bool sub_0000000144AE10B0(void*);   // 0x0000000144AE10B0

// 0x0000000144A28C40
bool sub_0000000144A28C40(Object_144A28C40* pArg1)
{
    void* pLocal1;
    sub_0000000144A35830(g_000000014B896AB8, sub_0000000144A33030(&pLocal1, pArg1));
    sub_0000000144A35670(&pLocal1);
    if (sub_0000000144A35BA0(&pArg1->n00))
    {
        sub_0000000144ABE2B0();
        int nLocal2 = sub_0000000144ABE380(pArg1->n28);
        sub_0000000144AC1CD0(nLocal2);
        void* pLocal3;
        sub_0000000144A35890(g_000000014B896AC0, sub_0000000144A330C0(&pLocal3, &pArg1->n00));
        sub_0000000144A356D0(&pLocal3);
        sub_0000000144ABE130(nLocal2, sub_0000000144A38D70(g_000000014B896AC0));
    }
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144A2B160(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal4 = sub_0000000144A2B160(0);
            int nLocal5 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal6;
            sub_0000000144ABE670(&tLocal6, nLocal5, pLocal4, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp", 134);
            Object_144A28C40_1 tLocal7;
            void* pLocal8 = sub_0000000144A2F610(&tLocal6, sub_0000000144A30F00(&tLocal7, (void*)"event", (void*)"initialize_called"));
            Object_144A28C40_2 tLocal9;
            void* pLocal10 = sub_0000000144A31480(&tLocal9, (void*)"method", (void*)"Initialize");
            sub_0000000144A2FB90(pLocal8, pLocal10);
            sub_0000000144ABE810(&tLocal6);
        }
    } while (0);
    if (pArg1->n2C)
    {
        sub_0000000143BC4DA0(0x1E9BF0, 0x1E9BF0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp");
        sub_0000000143BC57B0((void*)sub_0000000144ABDB80);
    }
    bool bLocal11 = sub_0000000144AE10B0((void*)(pArg1->n88 * 0x400));
    sub_0000000144A2B0A0(sub_0000000144A38D50(g_000000014B896AB8));
    return bLocal11;
}
