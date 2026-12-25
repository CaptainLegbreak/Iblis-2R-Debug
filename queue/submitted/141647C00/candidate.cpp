// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141647C00;
struct Object_141647C00_1;
struct Object_141647C00_2;
struct Object_141647C00_3;
struct Object_141647C00_4;
struct sub_00000001415A6660_Object;
struct Object_141647C00_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141647C00_3
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_141647C00_2
{
    char _unk0x00[0x400];
};
struct Object_141647C00_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141647C00
{
    char _unk0x00[0x10];
};
struct sub_00000001415A6660_Object
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    void* p18;                              // 0x18
};

extern char g_000000014ABD14C0[];   // 0x000000014ABD14C0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_000000014144F200(void*, void*);   // 0x000000014144F200
void sub_00000001415A6660(sub_00000001415A6660_Object const*, char*, int);   // 0x00000001415A6660
void* sub_00000001415A7200(void*, void*);   // 0x00000001415A7200
int sub_0000000141647F50(void*, void*, void*, int, unsigned char);   // 0x0000000141647F50
void* sub_000000014165C030(void*, void*, int);   // 0x000000014165C030
void* sub_0000000143776560(void*, unsigned char);   // 0x0000000143776560
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141647C00
void sub_0000000141647C00(long long nArg1, void* pArg2, void* pArg3)
{
    if (pArg2)
    {
        void* pLocal1;
        sub_000000014144F200(pArg3, &pLocal1);
        Object_141647C00 tLocal2;
        void* pLocal3;
        for (; sub_0000000140357020(&pLocal1, *(void**)sub_00000001410371E0(pArg3, &tLocal2)); sub_000000014165C030(&pLocal1, &pLocal3, 0))
        {
            sub_00000001415A6660_Object* pLocal4 = (sub_00000001415A6660_Object*)sub_00000001415A7200(pArg2, sub_000000014035E1B0(sub_00000001403574B0(&pLocal1)));
            if (pLocal4)
            {
                int nLocal5 = sub_0000000141647F50((void*)nArg1, pLocal4, &((Object_141647C00_1*)sub_00000001403574B0(&pLocal1))->n10, 0, 0);
                sub_00000001415A6660((sub_00000001415A6660_Object const*)pLocal4, (char*)nArg1, nLocal5);
            }
            else
            {
                Object_141647C00_2 tLocal6;
                sub_000000014040D2A0(&tLocal6, sub_000000014035E1B0(sub_00000001403574B0(&pLocal1)));
                Object_141647C00_3* pLocal7 = (Object_141647C00_3*)sub_0000000143776560(&tLocal6, 47);
                if (pLocal7)
                {
                    pLocal7->n00 = 0;
                    pLocal4 = (sub_00000001415A6660_Object*)sub_00000001415A7200(pArg2, &tLocal6);
                    if (pLocal4 && pLocal4->p18)
                    {
                        void* pLocal8 = pLocal4->p18;
                        sub_00000001415A6660_Object* pLocal9 = (sub_00000001415A6660_Object*)sub_00000001415A7200(pLocal8, &pLocal7->n01);
                        if (pLocal9)
                        {
                            long long nLocal10 = nArg1 + pLocal4->n10;
                            int nLocal11 = sub_0000000141647F50((void*)nLocal10, pLocal9, &((Object_141647C00_4*)sub_00000001403574B0(&pLocal1))->n10, 0, 0);
                            sub_00000001415A6660((sub_00000001415A6660_Object const*)pLocal9, (char*)nLocal10, nLocal11);
                        }
                        else
                            LogWrite((char const*)"UI", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp", 785, (char const*)"Unknown sub-field \"%s\" in JSON file (%s)", &pLocal7->n01, sub_000000014033DC20(g_000000014ABD14C0));
                    }
                    else
                        LogWrite((char const*)"UI", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp", 790, (char const*)"Unknown field \"%s\" in JSON file (%s)", &tLocal6, sub_000000014033DC20(g_000000014ABD14C0));
                }
                else
                {
                    void* pLocal12 = sub_000000014033DC20(g_000000014ABD14C0);
                    void* pLocal13 = sub_000000014035E1B0(sub_00000001403574B0(&pLocal1));
                    LogWrite((char const*)"UI", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp", 795, (char const*)"Unknown field \"%s\" in JSON file (%s)", pLocal13, pLocal12);
                }
            }
        }
    }
    sub_0000000141035170(pArg3);
}
