// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CE300;
struct Object_1433CE300_1;
struct Object_1433CE300_2;
struct Object_1433CE300_3;
struct Object_1433CE300_4;
struct Object_1433CE300_5;
struct Object_1433CE300_6;
struct Object_1433CE300_7;
struct Object_1433CE300
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1433CE300_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    void* p18;                          // 0x18
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
    E8 n28;                             // 0x28
    char _unk0x29[0x7];
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
};
struct Object_1433CE300_2
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};
struct Object_1433CE300_3
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};
struct Object_1433CE300_4
{
    char _unk0x00[0x16C];
    int n16C;                           // 0x16C
    int n170;                           // 0x170
    int n174;                           // 0x174
};
struct Object_1433CE300_5
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};
struct Object_1433CE300_6
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
};
struct Object_1433CE300_7
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};

int sub_00000001433C8040(unsigned char);   // 0x00000001433C8040
bool sub_00000001433CBBE0(void*, E8);   // 0x00000001433CBBE0
bool sub_00000001433CBCA0(void*, int);   // 0x00000001433CBCA0
bool sub_00000001433CBCF0(void*, unsigned char);   // 0x00000001433CBCF0
bool sub_00000001433CBD70(void*, unsigned char);   // 0x00000001433CBD70
bool sub_00000001433D5050(long long, long long, long long);   // 0x00000001433D5050
bool sub_00000001433D77C0(int, int);   // 0x00000001433D77C0

// 0x00000001433CE300
bool sub_00000001433CE300(Object_1433CE300_4* pArg1, Object_1433CE300* pArg2, Object_1433CE300_2* pArg3, Object_1433CE300_3* pArg4, Object_1433CE300_5* pArg5, Object_1433CE300_7* pArg6)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBCF0(pArg1, pArg2->n00));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBCA0(pArg1, pArg2->n04));
    switch (pArg2->n00)
    {
    case 0:
    {
        Object_1433CE300_1* pLocal2 = (Object_1433CE300_1*)(&pArg2->n08);
        if (pLocal2->p00)
        {
            nLocal1 &= !(pLocal2->n08 % pLocal2->n10);
            nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)pLocal2->n08, (unsigned long long)pLocal2->n0C * (unsigned long long)pLocal2->n10, (unsigned long long)pArg3->n0C));
            nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBBE0(pArg1, (E8)pLocal2->n14));
            switch ((int)pLocal2->n14)
            {
            case 27:
            case 30:
            case 45:
            case 47:
            case 50:
            case 53:
                break;
            default:
            {
                nLocal1 = 0;
            }
            }
        }
            int nLocal5;
        if (pLocal2->p18)
        {
            unsigned char nLocal3 = pLocal2->n28 == E8() ? (unsigned char)9 : (unsigned char)23;
            unsigned int nLocal4 = sub_00000001433C8040(nLocal3);
            nLocal1 &= pLocal2->p18 != 0;
            nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pLocal2->n20, nLocal4));
            nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)pLocal2->n20, (unsigned long long)pLocal2->n24 * (unsigned long long)nLocal4, (unsigned long long)pArg4->n0C));
            nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBD70(pArg1, (unsigned char)pLocal2->n28));
            nLocal5 = pLocal2->n24 / 3;
        }
        else
        {
            nLocal5 = pLocal2->n0C / 3;
        }
        if (pLocal2->p30)
        {
            nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pLocal2->n38, pArg1->n16C));
            nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)pLocal2->n38, (unsigned long long)(unsigned int)(nLocal5 * pArg1->n170), (unsigned long long)pArg5->n0C));
        }
        break;
    }
    case 1:
    {
        Object_1433CE300_6* pLocal6 = (Object_1433CE300_6*)(&pArg2->n08);
        nLocal1 &= pLocal6->p00 != 0;
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(pLocal6->n08, pArg1->n174));
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050((unsigned long long)pLocal6->n08, (unsigned long long)pLocal6->n0C * 24, (unsigned long long)pArg6->n0C));
    }
    }
    return *(bool*)&nLocal1;
}
