// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444C1EE0;
struct Object_1444C1EE0_1;
struct Object_1444C1EE0_2;
struct Object_1444C1EE0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x938EF];
    void* pBC700;                       // 0xBC700
};
struct Object_1444C1EE0_1
{
    char _unk0x00[0x4];
    char n04;                           // 0x04
    char _unk0x05[0x7];
    int a0C[1];
};
struct Object_1444C1EE0_2
{
    char _unk0x00[0x35C];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
int sub_00000001444AD040(void*);   // 0x00000001444AD040

// 0x00000001444C1EE0
void sub_00000001444C1EE0(Object_1444C1EE0* pArg1, Object_1444C1EE0_1* pArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    Object_1444C1EE0_2* pLocal1 = (Object_1444C1EE0_2*)(&pArg1->n28E10);
    int nLocal2 = pArg2->a0C[0];
    int nLocal3 = ((unsigned char*)g_0000000148A32900)[nArg5];
    int nLocal4 = ((unsigned char*)g_0000000148A32910)[nArg5];
    int nLocal5 = pLocal1->n364 - nArg4 < nLocal3 ? pLocal1->n364 - nArg4 : nLocal3;
    int nLocal6 = pLocal1->n35C - nArg3 < nLocal4 ? pLocal1->n35C - nArg3 : nLocal4;
    int nLocal7 = nArg3 * pLocal1->n364 + nArg4;
    int nLocal8 = 0;
    for (; nLocal8 < nLocal6; ++nLocal8)
    {
        int nLocal9 = 0;
        for (; nLocal9 < nLocal5; ++nLocal9)
        {
            int nLocal10 = nLocal7 + nLocal8 * pLocal1->n364 + nLocal9;
            if (sub_00000001444AD040(pArg2) && pArg2->n04 <= 2)
            {
                if (sub_0000000143AAECE0((short)(*(unsigned short*)((char*)&nLocal2 + 0))) < 8 && sub_0000000143AAECE0((short)(*(unsigned short*)((char*)&nLocal2 + 2))) < 8)
                {
                    if (((unsigned char*)pArg1->pBC700)[nLocal10] < 255)
                    {
                        ++((unsigned char*)pArg1->pBC700)[nLocal10];
                    }
                }
                else
                {
                    ((unsigned char*)pArg1->pBC700)[nLocal10] = 0;
                }
            }
        }
    }
}
