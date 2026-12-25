// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140604A30;
struct Object_140604A30_1;
struct Object_1406C5680;
struct Object_1406C56C0;
struct Object_1406C56C0
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_1406C5680
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    Object_140604A30* p14;                  // 0x14
};
#pragma pack(pop)

extern char g_0000000145C75DD0[];   // 0x0000000145C75DD0
extern char g_0000000149E8A1D0[];   // 0x0000000149E8A1D0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140604A30(Object_140604A30*, Object_140604A30_1*, int, int);   // 0x0000000140604A30
void sub_00000001406C4840(void*);   // 0x00000001406C4840
int sub_00000001406C5680(Object_1406C5680*, int);   // 0x00000001406C5680
void* sub_00000001406C7E70(void*, void*);   // 0x00000001406C7E70
void* sub_00000001406C9C40(void*);   // 0x00000001406C9C40
void sub_00000001415663A0(void*);   // 0x00000001415663A0
bool sub_0000000141566E10(void*);   // 0x0000000141566E10

// 0x00000001406C56C0
void* sSoundChannelFindFree(Object_140604A30* pArg1, int nArg2)
{
    Object_1406C56C0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C75DD0, 1);
    long long nLocal2 = 0;
    for (; (unsigned long long)nLocal2 < (unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0); ++nLocal2)
    {
        Object_1406C5680* pLocal3 = (Object_1406C5680*)sub_00000001406C7E70(g_0000000149E8A1D0, (void*)nLocal2);
        if (pLocal3->p14)
            continue;
        if (!sub_00000001406C5680(pLocal3, nArg2))
            continue;
        if (sub_0000000141566E10(&pLocal3->n00))
            continue;
        sub_00000001415663A0(&pLocal3->n00);
        Object_1406C5680* pLocal4 = pLocal3;
        sub_000000014033AAB0(&tLocal1);
        return pLocal4;
    }
    Object_1406C5680* pLocal5 = nullptr;
    nLocal2 = 0;
    for (; (unsigned long long)nLocal2 < (unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0); ++nLocal2)
    {
        Object_1406C5680* pLocal6 = (Object_1406C5680*)sub_00000001406C7E70(g_0000000149E8A1D0, (void*)nLocal2);
        if (!sub_00000001406C5680(pLocal6, nArg2))
            continue;
        if (!pLocal6->p14)
            continue;
        if (!pLocal5 || sub_0000000140604A30(pLocal5->p14, (Object_140604A30_1*)pLocal6->p14, 1, 1))
            pLocal5 = pLocal6;
    }
    if (pLocal5 && sub_0000000140604A30(pArg1, (Object_140604A30_1*)pLocal5->p14, 0, 0))
    {
        sub_00000001406C4840(pLocal5);
        Object_1406C5680* pLocal7 = pLocal5;
        sub_000000014033AAB0(&tLocal1);
        return pLocal7;
    }
    void* pLocal8 = nullptr;
    sub_000000014033AAB0(&tLocal1);
    return pLocal8;
}
