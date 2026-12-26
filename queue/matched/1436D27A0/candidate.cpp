

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Curl_easy;
struct Object_1436D2E90;
struct Object_1436D27A0;
struct Object_1436D27A0_1;
struct Object_1436D27A0_2;
struct Object_1436D27A0_3;
struct Object_1436D27A0
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
    char _unk0xB0[0x80];
    void* p130;                         // 0x130
    char _unk0x138[0x10];
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    char _unk0x158[0x40];
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    char _unk0x1A8[0x300];
    void* p4A8;                         // 0x4A8
    char _unk0x4B0[0xF8];
    int n5A8;                           // 0x5A8
    int n5AC;                           // 0x5AC
    unsigned char n5B0;                 // 0x5B0
    char _unk0x5B1[0x7F];
    unsigned char n630;                 // 0x630
};
struct Object_1436D27A0_1
{
    char _unk0x00[0x760];
    long long a760[1];
};
struct Object_1436D27A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1436D27A0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x72];
    unsigned char n7A;                  // 0x7A
};

extern char g_0000000149AE3930[];   // 0x0000000149AE3930
extern char g_0000000149AE3938[];   // 0x0000000149AE3938
extern char g_0000000149AE3940[];   // 0x0000000149AE3940
extern char g_0000000149AE3950[];   // 0x0000000149AE3950
extern char g_000000014B07C1BC[];   // 0x000000014B07C1BC
extern char g_000000014B07C1BD[];   // 0x000000014B07C1BD
void Curl_infof(Curl_easy*, char const*, ...);   // 0x0000000143694A40
void sub_00000001436D2E90(Object_1436D2E90*);   // 0x00000001436D2E90
int sub_00000001436D3E90(int);   // 0x00000001436D3E90
int sub_00000001436DD030(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001436DD030
extern "C" unsigned long long strlen(const char*);

// 0x00000001436D27A0
int sub_00000001436D27A0(Object_1436D27A0_1* pArg1, Object_1436D27A0* pArg2, unsigned char nArg3, unsigned long long nArg4)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    Object_1436D27A0_3* pLocal5;
    int nLocal6;
    if (nArg3)
    {
        pLocal1 = pArg2->p148;
        pLocal2 = pArg2->p150;
        pLocal3 = pArg1->a760[57] ? (void*)pArg1->a760[57] : (void*)g_0000000149AE3930;
        pLocal4 = pArg2->p130;
        pLocal5 = (Object_1436D27A0_3*)(&pArg2->n630);
        nLocal6 = pArg2->n5AC;
    }
    else
    {
        pLocal1 = pArg2->p198;
        pLocal2 = pArg2->p1A0;
        pLocal3 = pArg1->a760[58] ? (void*)pArg1->a760[58] : (void*)g_0000000149AE3938;
        pLocal4 = pArg2->pA8;
        pLocal5 = (Object_1436D27A0_3*)(&pArg2->n5B0);
        nLocal6 = pArg2->n5A8;
    }
    if (!pLocal1)
    {
        pLocal1 = g_000000014B07C1BC;
    }
    if (!pLocal2)
    {
        pLocal2 = g_000000014B07C1BD;
    }
    nArg4 += strlen((const char*)g_0000000149AE3940);
    while ((char)((Object_1436D27A0_2*)nArg4)->n00 && sub_00000001436D3E90(((Object_1436D27A0_2*)nArg4)->n00))
    {
        ++nArg4;
    }
    void* pLocal7 = (void*)strlen((const char*)nArg4);
    pLocal5->n7A = (pLocal7) != 0 == 0 ? 0 : 1;
    if (!pLocal7)
    {
        if (nLocal6 == 4)
        {
            Curl_infof((Curl_easy*)pArg1, (char const*)g_0000000149AE3950);
            sub_00000001436D2E90((Object_1436D2E90*)pArg2);
        }
        else
        {
            if (nLocal6)
            {
                sub_00000001436D2E90((Object_1436D2E90*)pArg2);
                return 67;
            }
        }
    }
    pLocal5->p00 = pArg2->p4A8;
    int nLocal8 = sub_00000001436DD030(pArg1, pLocal1, pLocal2, pLocal3, pLocal4, (void*)nArg4, pLocal5);
    if (nLocal8)
    {
        sub_00000001436D2E90((Object_1436D2E90*)pArg2);
    }
    return nLocal8;
}
