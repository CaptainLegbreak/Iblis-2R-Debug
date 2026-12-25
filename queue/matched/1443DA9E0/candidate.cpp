// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443DA9E0;
struct Object_1443DA9E0_1;
struct Object_1443DA9E0_1
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x23CB];
    int n1CB6C;                             // 0x1CB6C
    int n1CB70;                             // 0x1CB70
    char _unk0x1CB74[0x34];
    int n1CBA8;                             // 0x1CBA8
    char _unk0x1CBAC[0x14];
    long long n1CBC0;                       // 0x1CBC0
    char _unk0x1CBC8[0x30];
    int n1CBF8;                             // 0x1CBF8
    int n1CBFC;                             // 0x1CBFC
    int n1CC00;                             // 0x1CC00
    char _unk0x1CC04[0x154];
    void* p1CD58;                           // 0x1CD58
    char _unk0x1CD60[0x4388];
    long long n210E8;                       // 0x210E8
};
struct Object_1443DA9E0
{
    char _unk0x00[0x760];
    int n760;                               // 0x760
    int n764;                               // 0x764
    int n768;                               // 0x768
    int n76C;                               // 0x76C
};

void sub_00000001443D3130(int, void*, void*);   // 0x00000001443D3130
void sub_00000001443D6860(void*);   // 0x00000001443D6860
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001443DA890(void*, void*);   // 0x00000001443DA890

// 0x00000001443DA9E0
int sub_00000001443DA9E0(Object_1443DA9E0_1* pArg1)
{
    Object_1443DA9E0* pLocal1 = (Object_1443DA9E0*)(&pArg1->n1A7A0);
    if (pArg1->n1CBF8 != 0 && pArg1->n1CBA8 == 1)
    {
        if (pArg1->n210E8 < (long long)pArg1->n1CBFC * pArg1->n1CBC0 / 100)
        {
            pLocal1->n768 = pLocal1->n768 < 3 ? pLocal1->n768 + 1 : 3;
            pLocal1->n76C = pLocal1->n76C < 3 ? pLocal1->n76C + 1 : 3;
        }
        else if (pArg1->n210E8 > (long long)pArg1->n1CC00 * pArg1->n1CBC0 / 100)
        {
            pLocal1->n768 = pLocal1->n768 > 0 ? pLocal1->n768 - 1 : 0;
            pLocal1->n76C = pLocal1->n76C > 0 ? pLocal1->n76C - 1 : 0;
        }
        int nLocal2;
        int nLocal3;
        sub_00000001443D3130(pLocal1->n768, &nLocal2, &nLocal3);
        int nLocal4;
        int nLocal5;
        sub_00000001443D3130(pLocal1->n76C, &nLocal4, &nLocal5);
        int nLocal6 = (nLocal3 + pArg1->n1CB6C * nLocal2 - 1) / nLocal3;
        int nLocal7 = (nLocal5 + pArg1->n1CB70 * nLocal4 - 1) / nLocal5;
        if (pLocal1->n760 != nLocal6 || pLocal1->n764 != nLocal7)
        {
            pLocal1->n760 = nLocal6;
            pLocal1->n764 = nLocal7;
            sub_00000001443D6860(pArg1);
            sub_00000001443DA890(pArg1->p1CD58, pArg1);
            return 1;
        }
    }
    return 0;
}
