// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_144A28E80)(void*, int);
struct Object_144A28E80;
struct Object_144A28E80_1;
struct Object_144A28E80_2;
struct Object_144A28E80_3;
struct Object_144A28E80_4;
struct Object_144A28E80_5;
struct Object_144A28E80_6;
struct Object_144A28E80_7;
struct Object_144A28E80_8;
struct Object_144A37C90;
struct Object_144ABE670;
struct Object_144A28E80_8
{
    char _unk0x00[0x18];
};
struct Object_144A28E80_7
{
    char _unk0x00[0x10];
};
struct Object_144A28E80_6
{
    char _unk0x00[0x10];
};
struct Object_144A28E80_5
{
    char _unk0x00[0x10];
};
struct Object_144A28E80_4
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct Object_144A28E80_3
{
    char _unk0x00[0x10];
    Fn_144A28E80 p10;                       // 0x10
};
struct Object_144A28E80_2
{
    char _unk0x00[0x10];
};
struct Object_144A28E80_1
{
    char _unk0x00[0x10];
};
struct Object_144A28E80
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

extern char g_000000014B896AB8[];   // 0x000000014B896AB8
void* sub_0000000144A2B160(int);   // 0x0000000144A2B160
void* sub_0000000144A2F750(void*, void*);   // 0x0000000144A2F750
void* sub_0000000144A2F810(void*, void*);   // 0x0000000144A2F810
void* sub_0000000144A2FA50(void*, void*);   // 0x0000000144A2FA50
void* sub_0000000144A2FC90(void*, void*);   // 0x0000000144A2FC90
void* sub_0000000144A2FCD0(void*, void*);   // 0x0000000144A2FCD0
void* sub_0000000144A31040(void*, void*, void*);   // 0x0000000144A31040
void* sub_0000000144A31100(void*, void*, void*);   // 0x0000000144A31100
void* sub_0000000144A31340(void*, void*, void*);   // 0x0000000144A31340
void* sub_0000000144A31580(void*, void*, void*);   // 0x0000000144A31580
void* sub_0000000144A315C0(void*, void*, void*);   // 0x0000000144A315C0
void* sub_0000000144A332C0(void*);   // 0x0000000144A332C0
void* sub_0000000144A35020(void*, void*);   // 0x0000000144A35020
void sub_0000000144A35730(void*);   // 0x0000000144A35730
bool sub_0000000144A35C10(void*);   // 0x0000000144A35C10
void* sub_0000000144A35C50(void*);   // 0x0000000144A35C50
void sub_0000000144A37C90(Object_144A37C90*, int);   // 0x0000000144A37C90
void* sub_0000000144AA0180(void*, void*, int);   // 0x0000000144AA0180
void* sub_0000000144AA01E0();   // 0x0000000144AA01E0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
int sub_0000000144ADD040(void*, void*);   // 0x0000000144ADD040
void* sub_0000000144AE1160();   // 0x0000000144AE1160
void sub_0000000144E509D0(int);   // 0x0000000144E509D0
void sub_0000000144E514A0(int);   // 0x0000000144E514A0

// 0x0000000144A28E80
int sub_0000000144A28E80(int nArg1)
{
    void* pLocal1 = sub_0000000144AA01E0();
    int nLocal2 = nArg1;
    void* pLocal3;
    sub_0000000144AA0180(pLocal1, &pLocal3, nLocal2);
    if (!sub_0000000144A35C10(&pLocal3))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A2B160(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal4 = sub_0000000144A2B160(0);
                int nLocal5 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal6;
                sub_0000000144ABE670(&tLocal6, nLocal5, pLocal4, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp", 169);
                Object_144A28E80 tLocal7;
                void* pLocal8 = sub_0000000144A2F810(&tLocal6, sub_0000000144A31100(&tLocal7, (void*)"event", (void*)"not_supported_transport_version"));
                Object_144A28E80_1 tLocal9;
                void* pLocal10 = sub_0000000144A31340(&tLocal9, (void*)"method", (void*)"CreateConnection");
                void* pLocal11 = sub_0000000144A2FA50(pLocal8, pLocal10);
                Object_144A28E80_2 tLocal12;
                void* pLocal13 = sub_0000000144A31580(&tLocal12, (void*)"version", &nArg1);
                sub_0000000144A2FC90(pLocal11, pLocal13);
                sub_0000000144ABE810(&tLocal6);
            }
        } while (0);
        int nLocal14 = 0;
        sub_0000000144A35730(&pLocal3);
        return nLocal14;
    }
    void* pLocal15 = sub_0000000144AE1160();
    void* pLocal16;
    void* pLocal17 = &pLocal16;
    void* pLocal18 = sub_0000000144A35020(pLocal17, sub_0000000144A332C0(&pLocal3));
    int nLocal19 = sub_0000000144ADD040(pLocal15, pLocal18);
    Object_144A28E80_3** pLocal20 = (Object_144A28E80_3**)sub_0000000144AE1160();
    Fn_144A28E80 pLocal21 = (*pLocal20)->p10;
    int nLocal22 = nLocal19;
    Object_144A37C90* pLocal23 = (Object_144A37C90*)pLocal21(pLocal20, nLocal22);
    if (pLocal23)
        sub_0000000144A37C90(pLocal23, ((Object_144A28E80_4*)sub_0000000144A35C50(g_000000014B896AB8))->n80);
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144A2B160(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal24 = sub_0000000144A2B160(0);
            int nLocal25 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal26;
            sub_0000000144ABE670(&tLocal26, nLocal25, pLocal24, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp", 186);
            Object_144A28E80_5 tLocal27;
            void* pLocal28 = sub_0000000144A2F750(&tLocal26, sub_0000000144A31040(&tLocal27, (void*)"event", (void*)"create_connection_called"));
            Object_144A28E80_6 tLocal29;
            void* pLocal30 = sub_0000000144A31340(&tLocal29, (void*)"method", (void*)"CreateConnection");
            void* pLocal31 = sub_0000000144A2FA50(pLocal28, pLocal30);
            Object_144A28E80_7 tLocal32;
            void* pLocal33 = sub_0000000144A315C0(&tLocal32, (void*)"connectionId", &nLocal19);
            void* pLocal34 = sub_0000000144A2FCD0(pLocal31, pLocal33);
            Object_144A28E80_8 tLocal35;
            void* pLocal36 = sub_0000000144A31580(&tLocal35, (void*)"version", &nArg1);
            sub_0000000144A2FC90(pLocal34, pLocal36);
            sub_0000000144ABE810(&tLocal26);
        }
    } while (0);
    sub_0000000144E509D0(nLocal19);
    sub_0000000144E514A0(nLocal19);
    int nLocal37 = nLocal19;
    sub_0000000144A35730(&pLocal3);
    return nLocal37;
}
