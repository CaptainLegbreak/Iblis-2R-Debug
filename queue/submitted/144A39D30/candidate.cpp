// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144A39D30;
struct Object_144A39D30_1;
struct Object_144A39D30_2;
struct Object_144A39D30_3;
struct Object_144A39D30
{
    long long _unk0x00[38];
};
struct Object_144A39D30_1
{
    void* _unk0x00[2];
};
struct Object_144A39D30_2
{
    void* _unk0x00[2];
};
struct Object_144A39D30_3
{
    void* _unk0x00[2];
};

extern void* g_module;   // 0x000000014B896E50
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144A2F810(void*, void*);   // 0x0000000144A2F810
void* sub_0000000144A2F910(void*, void*);   // 0x0000000144A2F910
void* sub_0000000144A2FA10(void*, void*);   // 0x0000000144A2FA10
void* sub_0000000144A31100(void*, void*, void*);   // 0x0000000144A31100
void* sub_0000000144A31200(void*, void*, void*);   // 0x0000000144A31200
void* sub_0000000144A31300(void*, void*, void*);   // 0x0000000144A31300
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
void* sub_0000000144A3AA70(void*);   // 0x0000000144A3AA70
void* sub_0000000144A3AD60(void*, int);   // 0x0000000144A3AD60
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
int sub_0000000144AF1A20(void*);   // 0x0000000144AF1A20

// 0x0000000144A39D30
int sub_0000000144A39D30()
{
    if (!g_module)
    {
        void* pLocal1 = operator new(32);
        g_module = pLocal1 ? sub_0000000144A3AA70(pLocal1) : 0;
        int nLocal2 = sub_0000000144AF1A20(g_module);
        if (nLocal2)
        {
            do
            {
                if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 4 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 4 && sub_0000000144AC1CC0())
                {
                    void* pLocal3 = sub_0000000144A376D0(0);
                    int nLocal4 = sub_0000000144AC1CC0();
                    Object_144A39D30 tLocal5;
                    sub_0000000144ABE670((Object_144ABE670*)(&tLocal5), nLocal4, pLocal3, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl.cpp", 52);
                    Object_144A39D30_1 tLocal7;
                    void* pLocal6 = sub_0000000144A2F810(&tLocal5, sub_0000000144A31100(&tLocal7, (void*)"event", (void*)"failed_to_initialize_ssl_module"));
                    Object_144A39D30_2 tLocal9;
                    void* pLocal8 = sub_0000000144A31300(&tLocal9, (void*)"method", (void*)"ssl::Initialize");
                    void* pLocal10 = sub_0000000144A2FA10(pLocal6, pLocal8);
                    Object_144A39D30_3 tLocal12;
                    void* pLocal11 = sub_0000000144A31200(&tLocal12, (void*)"error", &nLocal2);
                    sub_0000000144A2F910(pLocal10, pLocal11);
                    sub_0000000144ABE810((Object_144ABE810*)(&tLocal5));
                }
            } while (false);
            void* pLocal13 = g_module;
            void* pLocal14;
            if (pLocal13)
            {
                pLocal14 = sub_0000000144A3AD60(pLocal13, 1);
            }
            else
            {
                pLocal14 = 0;
            }
            g_module = 0;
            return nLocal2;
        }
    }
    return 0;
}
