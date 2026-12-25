// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143700820;
struct Interface_1437005A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, void*, void*);
    virtual void* vf3(void*, void*);
};

extern Object_143700820* g_000000014B085E88;   // 0x000000014B085E88
void sub_00000001410E1340(void*);   // 0x00000001410E1340
void* sub_0000000143700410(void*, void*, int, int);   // 0x0000000143700410
void sub_0000000143700820(void*, int);   // 0x0000000143700820
unsigned short sub_0000000143700D30(void*);   // 0x0000000143700D30
void sub_0000000143700DC0(void*);   // 0x0000000143700DC0
void sub_0000000143700DD0(void*, void*);   // 0x0000000143700DD0
void sub_0000000143700DF0(void*, void*, void*, void*);   // 0x0000000143700DF0
void sub_0000000143700E10(void*, void*, void*, void*, void*, void*);   // 0x0000000143700E10
void sub_0000000143700E50(void*, const unsigned short&, void*);   // 0x0000000143700E50

// 0x00000001437005A0
void* sub_00000001437005A0(void* pArg1, unsigned long long nArg2, void* pArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    sub_0000000143700DC0(&nArg4);
    if (!pArg1)
    {
        if (nArg6)
        {
            return 0;
        }
        return sub_0000000143700410((void*)nArg2, pArg3, nArg4, nArg5 + 1);
    }
    if (!nArg2 && !nArg6)
    {
        sub_0000000143700820(pArg1, nArg4);
        return 0;
    }
    void* pLocal2 = pArg1;
    sub_0000000143700DD0(&pLocal2, &nArg4);
    void* pLocal3 = pLocal2;
    void* pLocal4 = 0;
    unsigned char nLocal5 = 1;
    sub_00000001410E1340(&nLocal5);
    unsigned long long nLocal6 = (unsigned long long)((char*)pLocal2 - (char*)pLocal3);
    void* pLocal7 = (char*)(void*)nLocal6 + nArg2 + 16;
    sub_0000000143700DD0(&pLocal2, &nArg4);
    void* pLocal8;
    if (nArg6)
    {
        pLocal8 = ((Interface_1437005A0*)g_000000014B085E88)->vf3(pLocal3, pLocal7);
    }
    else
    {
        pLocal8 = ((Interface_1437005A0*)g_000000014B085E88)->vf2(pLocal3, pLocal7, pArg3);
    }
    if (!pLocal8)
    {
        sub_0000000143700DD0(&pLocal2, &nArg4);
        return 0;
    }
    void* pLocal1 = (char*)pLocal8 + nLocal6;
    void* pLocal9 = 0;
    sub_0000000143700DF0(&pLocal8, &pLocal7, &pLocal4, &pLocal9);
    sub_0000000143700E50(&pLocal1, sub_0000000143700D30(&nLocal6), &nArg2);
    int nLocal11 = nArg5 + 1;
    sub_0000000143700E10(&pLocal1, &nArg2, &pLocal7, &pLocal9, &nArg4, &nLocal11);
    return pLocal1;
}
