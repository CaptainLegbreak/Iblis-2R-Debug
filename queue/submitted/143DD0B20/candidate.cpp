// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DD0B20;
struct Object_143DD0B20_1;
struct Object_143DD0B20_2;
struct Object_143DD0B20
{
    void* p00;                          // 0x00
};
struct Object_143DD0B20_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                  // 0xD0
};
struct Object_143DD0B20_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                  // 0xD0
};

extern char g_000000014B7A1D00[];   // 0x000000014B7A1D00
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143DD0A20();   // 0x0000000143DD0A20
void* sub_0000000143DD38D0(void*);   // 0x0000000143DD38D0
void* sub_0000000143DD3950(void*);   // 0x0000000143DD3950
void sub_0000000143DD4500(void*);   // 0x0000000143DD4500
void sub_0000000143DD46C0(void*, void*);   // 0x0000000143DD46C0
void sub_0000000143DD4700(void*, void*);   // 0x0000000143DD4700
void sub_0000000143DD4740(void*, void*);   // 0x0000000143DD4740
void* sub_0000000143DD47F0(void*, void*);   // 0x0000000143DD47F0
void* sub_0000000143DD4A80(void*);   // 0x0000000143DD4A80
void* sub_0000000143DD6830(void*);   // 0x0000000143DD6830
void* sub_0000000143DD7530(void*);   // 0x0000000143DD7530

// 0x0000000143DD0B20
int sub_0000000143DD0B20(Object_143DD0B20_1* pArg1, Object_143DD0B20* pArg2)
{
    sub_0000000143DD0A20();
    int nLocal1 = 1;
    if (pArg1 && pArg2)
    {
        pArg2->p00 = (void*)0xFFFFFFFFFFFFFFFFULL;
        nLocal1 = 4;
        if (sub_0000000143DD7530(g_000000014B7A1D00) < (void*)64)
        {
            void* pLocal2;
            sub_0000000143DD38D0(&pLocal2);
            pArg2->p00 = sub_0000000143DD6830(&pLocal2);
            sub_0000000140BC8B20(sub_0000000143DD4A80(&pLocal2), &pArg1->n00);
            sub_0000000143DD4700(&((Object_143DD0B20_2*)sub_0000000143DD4A80(&pLocal2))->n58, &pArg1->n58);
            sub_0000000143DD46C0(&((Object_143DD0B20_2*)sub_0000000143DD4A80(&pLocal2))->n80, &pArg1->n80);
            sub_0000000143DD46C0(&((Object_143DD0B20_2*)sub_0000000143DD4A80(&pLocal2))->nA8, &pArg1->nA8);
            sub_0000000143DD46C0(&((Object_143DD0B20_2*)sub_0000000143DD4A80(&pLocal2))->nD0, &pArg1->nD0);
            void* pLocal3 = sub_0000000143DD3950(&pLocal2);
            sub_0000000143DD4740(sub_0000000143DD47F0(g_000000014B7A1D00, pArg2), pLocal3);
            nLocal1 = 0;
            LogWrite("DependencySystem", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\DependencySystem.cpp", 366, "Register Dependency Object %s", c_str(&pArg1->n00));
            sub_0000000143DD4500(&pLocal2);
        }
    }
    return nLocal1;
}
