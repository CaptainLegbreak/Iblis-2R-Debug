// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143694BA0;
struct Object_1436E20D0;
struct Object_1436E20D0_1;
struct Object_1436E20D0_2;
struct Object_1436E20D0_3;
struct Object_1436E20D0_4;
struct Object_1436E20D0_5;
struct Object_1436E20D0_6;
struct Object_1436E20D0_6
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1436E20D0_5
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned short* p08;                    // 0x08
    char _unk0x10[0x8];
};
struct Object_1436E20D0_4
{
    char _unk0x00[0x18];
    Object_1436E20D0* p18;                  // 0x18
};
struct Object_1436E20D0_3
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_1436E20D0_5* p08;                // 0x08
};
struct Object_1436E20D0_2
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1436E20D0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};
struct Object_1436E20D0
{
    char _unk0x00[0xC0];
    int nC0;                                // 0xC0
    char _unk0xC4[0x4];
    void* pC8;                              // 0xC8
};

extern char g_0000000149AE4F18[];   // 0x0000000149AE4F18
extern char g_0000000149AE4F40[];   // 0x0000000149AE4F40
extern char g_0000000149AE4F68[];   // 0x0000000149AE4F68
extern char g_0000000149AE4F78[];   // 0x0000000149AE4F78
extern char g_0000000149AE4FB0[];   // 0x0000000149AE4FB0
extern char g_0000000149AE4FC0[];   // 0x0000000149AE4FC0
extern char g_0000000149AE5008[];   // 0x0000000149AE5008
extern char g_0000000149AE5028[];   // 0x0000000149AE5028
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
bool sub_00000001436D3C10(int, int, int, int);   // 0x00000001436D3C10
void* sub_0000000143AB2ED0(void*);   // 0x0000000143AB2ED0
extern "C" __declspec(dllimport) void* CertFindExtension(void*, int, void*);
extern "C" __declspec(dllimport) int CertGetNameStringA(void*, int, int, int, void*, int);
extern "C" __declspec(dllimport) int CryptDecodeObjectEx(int, void*, void*, int, int, void*, void*, void*);

// 0x00000001436E20D0
int sub_00000001436E20D0(Object_143694BA0* pArg1, Object_1436E20D0_4* pArg2, unsigned char* pArg3, int nArg4)
{
    unsigned int nLocal1 = 0;
    int nLocal2 = 0;
    Object_1436E20D0* pLocal3 = nullptr;
    Object_1436E20D0_1* pLocal4 = nullptr;
    Object_1436E20D0_2 tLocal5;
    tLocal5.n00 = 0;
    tLocal5.p08 = nullptr;
    tLocal5.p10 = nullptr;
    Object_1436E20D0_3* pLocal6 = nullptr;
    int nLocal7 = 0;
    int nLocal8 = 0;
    unsigned char* pLocal9 = nullptr;
    if (sub_00000001436D3C10(6, 2, 2, 3))
    {
        int nLocal10 = 0x10002;
        nLocal1 = CertGetNameStringA(pArg2, 6, nLocal10, 0, pArg3, nArg4);
        return nLocal1;
    }
    nLocal2 = pArg3 && nArg4 != 0 ? 1 : 0;
    nLocal1 = 1;
    if (nLocal2 != 0)
        *pArg3 = 0;
    if (!pArg2)
    {
        sub_0000000143694BA0(pArg1, g_0000000149AE4F18);
        return nLocal1;
    }
    pLocal3 = pArg2->p18;
    if (!pLocal3)
    {
        sub_0000000143694BA0(pArg1, g_0000000149AE4F40);
        return nLocal1;
    }
    pLocal4 = (Object_1436E20D0_1*)CertFindExtension(g_0000000149AE4F68, pLocal3->nC0, pLocal3->pC8);
    if (!pLocal4)
    {
        sub_0000000143694BA0(pArg1, g_0000000149AE4F78);
        return nLocal1;
    }
    tLocal5.n00 = 24;
    nLocal8 = CryptDecodeObjectEx(0x10001, g_0000000149AE4FB0, pLocal4->p18, pLocal4->n10, 0x8001, &tLocal5, &pLocal6, &nLocal7);
    if (nLocal8 == 0)
    {
        sub_0000000143694BA0(pArg1, g_0000000149AE4FC0);
        return nLocal1;
    }
    pLocal9 = pArg3;
    for (unsigned int nLocal11 = 0; nLocal11 < pLocal6->n00; ++nLocal11)
    {
        Object_1436E20D0_5* pLocal12 = &pLocal6->p08[(unsigned long long)nLocal11];
        unsigned short* pLocal13 = nullptr;
        long long nLocal14 = 0;
        if (pLocal12->n00 != 3)
            continue;
        if (!pLocal12->p08)
        {
            sub_0000000143694A40(pArg1, g_0000000149AE5008);
            continue;
        }
        nLocal14 = (long long)(&((Object_1436E20D0_6*)sub_0000000143AB2ED0(pLocal12->p08))->n01);
        if (nLocal2 == 0)
        {
            nLocal1 += (int)nLocal14;
            continue;
        }
        if ((unsigned long long)nLocal1 + nLocal14 > (unsigned long long)(unsigned int)nArg4)
        {
            sub_0000000143694BA0(pArg1, g_0000000149AE5028);
            break;
        }
        pLocal13 = pLocal12->p08;
        while (*pLocal13)
        {
            *pLocal9 = (unsigned char)*pLocal13;
            ++pLocal9;
            ++pLocal13;
        }
        *pLocal9 = 0;
        ++pLocal9;
        nLocal1 += (int)nLocal14;
    }
    if (nLocal2 != 0)
        *pLocal9 = 0;
    return nLocal1;
}
