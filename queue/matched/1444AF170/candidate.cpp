// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444AF170;
struct Object_1444AF170_1;
struct Object_1444AF170_2;
struct Object_1444AF170_3;
struct Object_1444AF170_3
{
    short an00[1];                          // 0x00
    char _unk0x02[0xE];
};
struct Object_1444AF170_2
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};
struct Object_1444AF170_1
{
    char _unk0x00[0x26E10];
    Object_1444AF170_3 at26E10[1];          // 0x26E10
    char _unk0x26E20[0x1FF0];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x893A7];
    unsigned char nB21B8;                   // 0xB21B8
    char _unk0xB21B9[0xA54F];
    unsigned char nBC708;                   // 0xBC708
    char _unk0xBC709[0x1F];
    void* pBC728;                           // 0xBC728
    void* pBC730;                           // 0xBC730
    unsigned char nBC738;                   // 0xBC738
};
struct Object_1444AF170
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    char _unk0x170[0x1C8];
    int n338;                               // 0x338
};

void sub_00000001444B0E70(void*, void*, int);   // 0x00000001444B0E70

// 0x00000001444AF170
void sub_00000001444AF170(Object_1444AF170_1* pArg1, int nArg2)
{
    Object_1444AF170* pLocal1 = (Object_1444AF170*)(&pArg1->n28E10);
    Object_1444AF170_2* pLocal2 = (Object_1444AF170_2*)(&pArg1->nB21B8);
    int nLocal3 = pLocal1->n338 == 0 ? 1 : 0;
    if (pLocal2->n60 != 3 && pLocal2->n60 != 2)
        return;
    else
    {
        sub_00000001444B0E70(pArg1, &pArg1->nBC708, nArg2);
        if (nLocal3 != 0)
        {
            pArg1->pBC730 = nullptr;
            pArg1->nBC738 = 3;
        }
        else
        {
            if (pLocal1->n168 <= 352 && pLocal1->n16C <= 288)
                pArg1->pBC730 = (void*)10;
            else
                pArg1->pBC730 = (void*)(long long)((&pArg1->at26E10[nArg2])->an00[1] << 1 > 1000 ? (&pArg1->at26E10[nArg2])->an00[1] << 1 : 1000);
            pArg1->nBC738 = 6;
        }
        pArg1->pBC728 = (void*)(long long)((nArg2 >> 3) + 15);
    }
}
