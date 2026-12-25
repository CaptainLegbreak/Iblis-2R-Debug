// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144A620C0;
struct Object_144A620C0_1;
struct Object_144A620C0_2;
struct Object_144A620C0_3;
struct Object_144A620C0_4;
struct Object_144A620C0_5;
struct Object_144A620C0_6;
struct Object_144A620C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_144A620C0_1
{
    long long _unk0x00[38];
};
struct Object_144A620C0_2
{
    void* _unk0x00[2];
};
struct Object_144A620C0_3
{
    void* _unk0x00[2];
};
struct Object_144A620C0_4
{
    void* _unk0x00[2];
};
struct Object_144A620C0_5
{
    void* _unk0x00[2];
};
struct Object_144A620C0_6
{
    void* _unk0x00[2];
};

void* sub_0000000144A2F810(void*, void*);   // 0x0000000144A2F810
void* sub_0000000144A2FCD0(void*, void*);   // 0x0000000144A2FCD0
void* sub_0000000144A31100(void*, void*, void*);   // 0x0000000144A31100
void* sub_0000000144A315C0(void*, void*, void*);   // 0x0000000144A315C0
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
int sub_0000000144A39CD0(void*);   // 0x0000000144A39CD0
void* sub_0000000144A63D70(void*, void*);   // 0x0000000144A63D70
void* sub_0000000144A63EF0(void*, void*);   // 0x0000000144A63EF0
void* sub_0000000144A63F30(void*, void*);   // 0x0000000144A63F30
void* sub_0000000144A64D00(void*, void*, void*);   // 0x0000000144A64D00
void* sub_0000000144A64E80(void*, void*, void*);   // 0x0000000144A64E80
void* sub_0000000144A64EC0(void*, void*, void*);   // 0x0000000144A64EC0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0

// 0x0000000144A620C0
bool sub_0000000144A620C0(void* pArg1, Object_144A620C0* pArg2)
{
    if (sub_0000000144A39CD0(pArg2->p08))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144A376D0(0);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144A620C0_1 tLocal3;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal3), nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\connection_handler.cpp", 346);
                Object_144A620C0_2 tLocal5;
                void* pLocal4 = sub_0000000144A2F810(&tLocal3, sub_0000000144A31100(&tLocal5, (void*)"event", (void*)"unexpected_global_handler_event"));
                Object_144A620C0_3 tLocal7;
                void* pLocal6 = sub_0000000144A64E80(&tLocal7, (void*)"method", (void*)"GlobalHandler");
                void* pLocal8 = sub_0000000144A63EF0(pLocal4, pLocal6);
                Object_144A620C0_4 tLocal10;
                void* pLocal9 = sub_0000000144A64D00(&tLocal10, (void*)"type", &pArg2->n10);
                void* pLocal11 = sub_0000000144A63D70(pLocal8, pLocal9);
                Object_144A620C0_5 tLocal13;
                void* pLocal12 = sub_0000000144A64EC0(&tLocal13, (void*)"header", pArg2->p08);
                void* pLocal14 = sub_0000000144A63F30(pLocal11, pLocal12);
                Object_144A620C0_6 tLocal16;
                void* pLocal15 = sub_0000000144A315C0(&tLocal16, (void*)"connectionId", &pArg2->n00);
                sub_0000000144A2FCD0(pLocal14, pLocal15);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal3));
            }
        } while (false);
    }
    return false;
}
