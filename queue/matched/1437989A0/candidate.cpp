// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437989A0;
struct Object_1437989A0_1;
struct Object_1437989A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x8];
    int n24;                            // 0x24
};
struct Object_1437989A0_1
{
    long long _unk0x00[10800];
};


// 0x00000001437989A0
void* sub_00000001437989A0(Object_1437989A0* pArg1)
{
    int nLocal1 = pArg1->n18 + 0x76C;
    int nLocal2 = pArg1->n14 + 1;
    int nLocal3 = pArg1->n10;
    int nLocal4 = ((nLocal2 + (nLocal2 > 2 ? -3 : 9)) * 153 + 2) / 5 + nLocal3 - 1;
    int nLocal5 = nLocal4 >= 306 ? nLocal4 - 306 : nLocal4 + (!(nLocal1 % 4) && (nLocal1 % 100 || !(nLocal1 % 400))) + 59;
    void* pLocal6 = &((Object_1437989A0_1*)((char*)(void*)((long long)pArg1->n04 + (long long)(pArg1->n08 - pArg1->n24) * 60 + (long long)pArg1->n0C * 0xE10 + (long long)nLocal5 * 0x15180 + (long long)(pArg1->n18 - 70) * 0x1E13380 + (long long)((pArg1->n18 - 69) / 4) * 0x15180) - (long long)((pArg1->n18 - 1) / 100) * 0x15180))[(pArg1->n18 + 299) / 400];
    void* pLocal7 = (void*)((long long)pLocal6 * 0x3B9ACA00 + (long long)pArg1->n00);
    return pLocal7;
}
