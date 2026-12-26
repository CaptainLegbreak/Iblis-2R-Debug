// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Curl_easy;
struct Object_143694BA0;
struct Object_1436D5DB0;
struct Object_1436DD820;
struct sub_140B31CA0_Funcs;
struct Object_1436DD030;
struct Object_1436DD030_1;
struct Object_1436DD030_2;
struct Object_1436DD030_3;
struct Object_1436DD030_4;
struct Object_1436DD030_5;
struct Object_1436DD030_6;
struct Object_1436DD030_7;
struct Object_1436DD030_8;
struct Object_1436DD030_9;
struct Object_1436DD030
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
};
struct Object_1436DD030_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    char _unk0x48[0x10];
    void* p58;                          // 0x58
    char _unk0x60[0x20];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
};
struct Object_1436DD030_2
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};
struct Object_1436DD030_3
{
    char n00;                           // 0x00
};
struct Object_1436DD030_4
{
    char n00;                           // 0x00
};
struct Object_1436DD030_5
{
    union { int n00; char _bytes[4]; };                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_1436DD030_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_1436DD030_7
{
    int n00;                            // 0x00
    void* p08;                          // 0x08
};
struct Object_1436DD030_8
{
    union { int n00; char _bytes[4]; };                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_1436DD030_9
{
    union { unsigned int n00; char _bytes[4]; };                   // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};

struct Time_1436DD030
{
    unsigned int nLow;                  // 0x00
    int nHigh;                          // 0x04
};
struct Bindings_1436DD030
{
    unsigned int n00, n04, n08, n0C, n10, n14, n18, n1C;
};

extern char Curl_cmalloc[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char Curl_ccalloc[];   // 0x0000000149ADA090
// iblis: differs only its bytes are used here
extern char g_0000000149AE4190[];   // 0x0000000149AE4190
extern char g_0000000149AE41A0[];   // 0x0000000149AE41A0
extern char g_0000000149AE41C0[];   // 0x0000000149AE41C0
extern char g_0000000149AE41D0[];   // 0x0000000149AE41D0
extern char g_0000000149AE4208[];   // 0x0000000149AE4208
extern char g_0000000149AE4230[];   // 0x0000000149AE4230
extern sub_140B31CA0_Funcs* s_pSecFn;   // 0x000000014B07C1D0
char const* Curl_sspi_strerror(int, char*, unsigned long long);   // 0x00000001436676E0
void Curl_infof(Curl_easy*, char const*, ...);   // 0x0000000143694A40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_0000000143699B60(void*);   // 0x0000000143699B60
int Curl_base64_decode(void*, void*, void*);   // 0x00000001436C76C0
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_00000001436D5DB0(void*, void*, Object_1436D5DB0*);   // 0x00000001436D5DB0
void sub_00000001436DD820(Object_1436DD820*);   // 0x00000001436DD820
void* sub_00000001436E7690(void*, void*, void*);   // 0x00000001436E7690

// 0x00000001436DD030
int sub_00000001436DD030(void* pArg1, Object_1436DD030_3* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_1436DD030_4* pArg6, Object_1436DD030* pArg7)
{
    int nLocal1 = 0;
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    if (pArg7->p18 && !pArg7->n08)
    {
        sub_00000001436DD820((Object_1436DD820*)pArg7);
        return 67;
    }
    if (!pArg7->p58)
    {
        pArg7->p58 = sub_00000001436E7690(pArg4, pArg5, 0);
        if (!pArg7->p58)
        {
            return 27;
        }
    }
    if (!pArg7->p68)
    {
        Object_1436DD030_2* pLocal4;
        pArg7->n08 = ((int (*)(void*, void*))((Object_1436DD030_1*)s_pSecFn)->p88)(g_0000000149AE4190, &pLocal4);
        if (pArg7->n08)
        {
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE41A0);
            return 94;
        }
        pArg7->p60 = (void*)(unsigned long long)pLocal4->n08;
        ((void (*)(void*))((Object_1436DD030_1*)s_pSecFn)->p80)(pLocal4);
        pArg7->p68 = ((void* (*)(void*))((void*)(*(long long*)Curl_cmalloc)))(pArg7->p60);
        if (!pArg7->p68)
        {
            return 27;
        }
    }
    Time_1436DD030 tLocal5;
    if (!pArg7->p10)
    {
        if (pArg2 && pArg2->n00)
        {
            nLocal1 = sub_00000001436D5DB0(pArg2, pArg3, (Object_1436D5DB0*)(&pArg7->n20));
            if (nLocal1)
            {
                return nLocal1;
            }
            pArg7->p50 = &pArg7->n20;
        }
        else
        {
            pArg7->p50 = 0;
        }
        pArg7->p10 = ((void* (*)(int, int))((void*)(*(long long*)Curl_ccalloc)))(1, 16);
        if (!pArg7->p10)
        {
            return 27;
        }
        pArg7->n08 = ((int (*)(int, void*, int, int, void*, void*, void*, void*, void*))((Object_1436DD030_1*)s_pSecFn)->p18)(0, g_0000000149AE41C0, 2, 0, pArg7->p50, 0, 0, pArg7->p10, &tLocal5);
        if (pArg7->n08)
        {
            return 94;
        }
        pArg7->p18 = ((void* (*)(int, int))((void*)(*(long long*)Curl_ccalloc)))(1, 16);
        if (!pArg7->p18)
        {
            return 27;
        }
    }
    Object_1436DD030_5 tLocal6;
    if (pArg6 && pArg6->n00)
    {
        if (pArg6->n00 != 61)
        {
            nLocal1 = Curl_base64_decode(pArg6, &pLocal3, &pLocal2);
            if (nLocal1)
            {
                return nLocal1;
            }
        }
        if (!pLocal3)
        {
            Curl_infof((Curl_easy*)pArg1, (char const*)g_0000000149AE41D0);
            return 61;
        }
        tLocal6.n00 = 0;
        tLocal6.n04 = 1;
        Object_1436DD030_6 aLocal7[2];
        tLocal6.p08 = &aLocal7[0];
        aLocal7[0].n04 = 2;
        aLocal7[0].p08 = pLocal3;
        aLocal7[0].n00 = sub_0000000143699B60(pLocal2);
        if (pArg7->p00)
        {
            Object_1436DD030_7 tLocal8;
            Bindings_1436DD030 tLocal9;
            tLocal8.p08 = &tLocal9;
            pArg7->n08 = ((int (*)(void*, int, void*))((Object_1436DD030_1*)s_pSecFn)->p58)(pArg7->p00, 26, &tLocal8);
            if (!pArg7->n08)
            {
                ++tLocal6.n04;
                aLocal7[1].n04 = 14;
                aLocal7[1].n00 = tLocal8.n00;
                aLocal7[1].p08 = tLocal8.p08;
            }
        }
    }
    Object_1436DD030_8 tLocal10;
    tLocal10.n00 = 0;
    tLocal10.n04 = 1;
    Object_1436DD030_9 tLocal11;
    tLocal10.p08 = &tLocal11;
    tLocal11.n04 = 2;
    tLocal11.p08 = pArg7->p68;
    tLocal11.n00 = sub_0000000143699B60(pArg7->p60);
    unsigned int nLocal12;
    pArg7->n08 = ((int (*)(void*, void*, void*, int, int, int, void*, int, void*, void*, void*, void*))((Object_1436DD030_1*)s_pSecFn)->p30)(pArg7->p10, pLocal3 ? pArg7->p18 : 0, pArg7->p58, 16, 0, 16, pLocal3 ? &tLocal6 : 0, 0, pArg7->p18, &tLocal10, &nLocal12, &tLocal5);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal3);
    if (pArg7->n08 & 0x80000000)
    {
        char aLocal13[256];
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE4208, (void*)Curl_sspi_strerror(pArg7->n08, (char*)aLocal13, 256));
        if (pArg7->n08 == -0x7FF6FD00)
        {
            return 27;
        }
        return 94;
    }
    if (pArg7->n08 == 0x90313 || pArg7->n08 == 0x90314)
    {
        pArg7->n08 = ((int (*)(void*, void*))((Object_1436DD030_1*)s_pSecFn)->p40)(pArg7->p18, &tLocal10);
        if (pArg7->n08 & 0x80000000)
        {
            char aLocal14[256];
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE4230, (void*)Curl_sspi_strerror(pArg7->n08, (char*)aLocal14, 256));
            if (pArg7->n08 == -0x7FF6FD00)
            {
                return 27;
            }
            return 94;
        }
    }
    pArg7->p70 = (void*)(unsigned long long)tLocal11.n00;
    return nLocal1;
}
