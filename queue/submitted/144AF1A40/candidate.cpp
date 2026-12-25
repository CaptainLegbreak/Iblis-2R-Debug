// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144AF1A40;
struct Object_144AF1A40_1;
struct Object_144AF1A40_2;
struct Object_144AF1A40_3;
struct Object_144AF1A40_4;
struct Object_144AF1A40_4
{
    char _unk0x00[0x18];
};
struct Object_144AF1A40_3
{
    char _unk0x00[0x10];
};
struct Object_144AF1A40_2
{
    char _unk0x00[0x10];
};
struct Object_144AF1A40_1
{
    char _unk0x00[0x10];
};
struct Object_144AF1A40
{
    unsigned char n00;                      // 0x00
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2F750(void*, void*);   // 0x0000000144A2F750
void* sub_0000000144A2F990(void*, void*);   // 0x0000000144A2F990
void* sub_0000000144A31040(void*, void*, void*);   // 0x0000000144A31040
void* sub_0000000144A31280(void*, void*, void*);   // 0x0000000144A31280
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144AF3E30(void*, void*);   // 0x0000000144AF3E30
void* sub_0000000144AF4030(void*, void*);   // 0x0000000144AF4030
void* sub_0000000144AF41B0(void*, void*, void*);   // 0x0000000144AF41B0
void* sub_0000000144AF43B0(void*, void*, void*);   // 0x0000000144AF43B0
bool sub_0000000144AF5450(void*);   // 0x0000000144AF5450
void* sub_0000000144AF56D0(void*);   // 0x0000000144AF56D0
void sub_0000000144B22EF0();   // 0x0000000144B22EF0

// 0x0000000144AF1A40
void sub_0000000144AF1A40(Object_144AF1A40* pArg1)
{
    if (!sub_0000000144AF5450(&pArg1->n00))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144A376D0(nullptr);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal3;
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 246);
                Object_144AF1A40_1 tLocal4;
                void* pLocal5 = sub_0000000144A2F750(&tLocal3, sub_0000000144A31040(&tLocal4, (void*)"event", (void*)"ssl_filter_not_destroyed"));
                Object_144AF1A40_2 tLocal6;
                void* pLocal7 = sub_0000000144AF41B0(&tLocal6, (void*)"class", (void*)"ssl::Module");
                void* pLocal8 = sub_0000000144AF3E30(pLocal5, pLocal7);
                Object_144AF1A40_3 tLocal9;
                void* pLocal10 = sub_0000000144A31280(&tLocal9, (void*)"method", (void*)"Shutdown");
                void* pLocal11 = sub_0000000144A2F990(pLocal8, pLocal10);
                void* pLocal12 = sub_0000000144AF56D0(&pArg1->n00);
                Object_144AF1A40_4 tLocal13;
                void* pLocal14 = sub_0000000144AF43B0(&tLocal13, (void*)"num_filters", &pLocal12);
                sub_0000000144AF4030(pLocal11, pLocal14);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
    }
    sub_0000000144B22EF0();
}
