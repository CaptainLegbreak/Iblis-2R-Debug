// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443DA890;
struct Object_1443DA890_1;
struct Object_1443DA890_1
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x25AF];
    void* p1CD50;                           // 0x1CD50
    char _unk0x1CD58[0x8];
    unsigned char n1CD60;                   // 0x1CD60
};
struct Object_1443DA890
{
    char _unk0x00[0x768];
    int n768;                               // 0x768
    int n76C;                               // 0x76C
    char _unk0x770[0x2A8];
    void* pA18;                             // 0xA18
};

void sub_00000001443B1EC0(void*);   // 0x00000001443B1EC0
void sub_00000001443D3130(int, void*, void*);   // 0x00000001443D3130
void sub_0000000144494200(void*, void*, void*, unsigned char, int, int, int, int, int);   // 0x0000000144494200

// 0x00000001443DA890
void sub_00000001443DA890(void* pArg1, Object_1443DA890_1* pArg2)
{
    Object_1443DA890* pLocal1 = (Object_1443DA890*)(&pArg2->n1A7A0);
    if (pLocal1->n768 != 0 || pLocal1->n76C != 0)
    {
        int nLocal2;
        if (pLocal1->n76C == 3)
            nLocal2 = 9;
        else
            nLocal2 = 11;
        int nLocal3;
        int nLocal4;
        sub_00000001443D3130(pLocal1->n768, &nLocal4, &nLocal3);
        int nLocal5;
        int nLocal6;
        sub_00000001443D3130(pLocal1->n76C, &nLocal6, &nLocal5);
        sub_0000000144494200(pArg1, &pArg2->n1CD60, pLocal1->pA18, (unsigned char)nLocal2, nLocal3, nLocal4, nLocal5, nLocal6, 0);
        sub_00000001443B1EC0(&pArg2->n1CD60);
        pArg2->p1CD50 = &pArg2->n1CD60;
        return;
    }
    pArg2->p1CD50 = pArg1;
}
