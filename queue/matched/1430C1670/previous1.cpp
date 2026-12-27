// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430C1670;
struct Object_1430C1670_1;
struct Object_1430C1670
{
    char _unk0x00[0x1E0];
    int n1E0;                           // 0x1E0
    unsigned char n1E4;                 // 0x1E4
    unsigned char n1E5;                 // 0x1E5
    char _unk0x1E6[0x6];
    int n1EC;                           // 0x1EC
    int n1F0;                           // 0x1F0
};
struct Object_1430C1670_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int sub_00000001433C83C0(unsigned char, int);   // 0x00000001433C83C0
int sub_00000001433C8410(unsigned char, int, int);   // 0x00000001433C8410

// 0x00000001430C1670
void* sub_00000001430C1670(Object_1430C1670* pArg1, Object_1430C1670_1* pArg2)
{
    int nLocal2 = sub_00000001433C83C0(pArg1->n1E4, pArg2->n00);
    int nLocal3 = sub_00000001433C8410(pArg1->n1E4, nLocal2, pArg2->n04);
    void* pLocal1 = (void*)(unsigned long long)(unsigned int)(nLocal3 * pArg1->n1E0);
    if (pArg1->n1EC > 1)
    {
        pLocal1 = (void*)((unsigned long long)((long long)pLocal1 << 2) / 3);
    }
    pLocal1 = (void*)((long long)pLocal1 * (long long)pArg1->n1F0);
    pLocal1 = (void*)((long long)pLocal1 * (1ULL << pArg1->n1E5));
    return pLocal1;
}
