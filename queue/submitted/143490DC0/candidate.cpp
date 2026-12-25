// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef char (*Fn_143490DC0)(void*, int, int, void*, int);
struct Object_143490DC0;
struct Object_143490DC0_1;
struct Object_143490DC0_2;
struct Object_143490DC0_3;
struct Object_143490DC0_3
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_143490DC0_2
{
    unsigned short an00[1];                 // 0x00
    char _unk0x02[0x4E];
};
struct Object_143490DC0_1
{
    short an00[1];                          // 0x00
    char _unk0x02[0x4E];
};
struct Object_143490DC0
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};

unsigned short sub_000000014348FF70(void*, void*, unsigned short, int, void*, unsigned short);   // 0x000000014348FF70
char sub_00000001434902C0(void*, void*, unsigned short, int, void*);   // 0x00000001434902C0
unsigned short sub_0000000143490730(int, void*, unsigned short);   // 0x0000000143490730
void* sub_0000000143490A50(unsigned char*, unsigned short*, unsigned short*);   // 0x0000000143490A50

// 0x0000000143490DC0
bool sub_0000000143490DC0(Object_143490DC0* pArg1, unsigned short* pArg2, int nArg3, int nArg4, Fn_143490DC0 pArg5, Object_143490DC0_3* pArg6, int nArg7)
{
    long long nLocal1 = (long long)pArg1 + (unsigned long long)pArg1->n08 + (long long)(pArg2[1] << 16 | pArg2[2]);
    Object_143490DC0_1 tLocal2;
    Object_143490DC0_2 tLocal3;
    nLocal1 = (long long)sub_0000000143490A50((unsigned char*)nLocal1, (unsigned short*)(&tLocal3), (unsigned short*)(&tLocal2));
    if (pArg5)
    {
        while (nArg3 <= nArg4)
        {
            char szLocal4[200];
            unsigned short nLocal5 = sub_000000014348FF70(pArg1, (void*)(nLocal1 + (unsigned long long)(unsigned int)tLocal3.an00[nArg3 & 0x1F]), tLocal2.an00[nArg3 & 0x1F], nArg7, szLocal4, 200);
            if (!nLocal5 && nArg7 == 2)
            {
                nLocal5 = sub_0000000143490730(nArg3, szLocal4, 200);
                szLocal4[(unsigned long long)(unsigned int)nLocal5] = 0;
            }
            if (nLocal5 > 0 && !pArg5(pArg6, nArg3, nArg7, szLocal4, nLocal5))
                return false;
            ++nArg3;
        }
    }
    else
    {
        void* pLocal6 = pArg6->p00;
        while (nArg3 <= nArg4)
        {
            if (sub_00000001434902C0(pArg1, (void*)(nLocal1 + (unsigned long long)(unsigned int)tLocal3.an00[nArg3 & 0x1F]), tLocal2.an00[nArg3 & 0x1F], nArg7, pLocal6))
            {
                pArg6->n08 = nArg3;
                return false;
            }
            ++nArg3;
        }
    }
    return true;
}
