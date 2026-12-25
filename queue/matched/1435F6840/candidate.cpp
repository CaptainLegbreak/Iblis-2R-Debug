// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1435F6840)(void*, void*, void*);
struct Object_1435F6840;
struct Object_1435F6840_1;
struct Object_1435F6840_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
};
struct Object_1435F6840
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x9CF];
    void* pA28;                             // 0xA28
};

void* sub_00000001435FAF10(void*);   // 0x00000001435FAF10
void* sub_00000001435FAF30(void*);   // 0x00000001435FAF30
int sub_00000001435FBB40(int, int);   // 0x00000001435FBB40
int sub_0000000143611DA0(void*, void*, void*, void*);   // 0x0000000143611DA0
int sub_0000000143616D30(void*, void*, unsigned char, void*, unsigned char);   // 0x0000000143616D30
void sub_00000001437AC9B0(void*);   // 0x00000001437AC9B0

// 0x00000001435F6840
void sub_00000001435F6840(Object_1435F6840_1* pArg1, Object_1435F6840* pArg2, void* pArg3)
{
    Object_1435F6840* pLocal1 = pArg2;
    Object_1435F6840_1* pLocal2 = pArg1;
    unsigned char nLocal3 = sub_00000001435FBB40(pLocal2->n40, 1) == 1 ? true : false;
    int nLocal4 = 0;
    void* pLocal5 = pLocal1->pA28;
    int nLocal6 = sub_0000000143611DA0(pLocal5, pArg3, &nLocal4, nullptr);
    if (nLocal6 == 0 && !nLocal3)
    {
        void* pLocal7 = &pLocal1->n58;
        nLocal6 = sub_0000000143616D30(pLocal7, &pLocal2->n00, 0, &pLocal2->n10, 1);
    }
    pLocal2->n38 = nLocal6;
    pLocal2->n3C = nLocal4;
    Fn_1435F6840 pLocal8 = (Fn_1435F6840)sub_00000001435FAF10(&pLocal2->n20);
    void* pLocal9 = sub_00000001435FAF30(&pLocal2->n28);
    sub_00000001437AC9B0(&pLocal2->n30);
    if (pLocal8)
        pLocal8(pLocal9, pArg2, pArg3);
}
