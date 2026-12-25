// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145211690;
struct Object_145211690_1;
struct Object_145211690_1
{
    virtual void* Slot0();
    virtual void* Slot1();
    virtual void* Slot2();
    virtual void* Slot3();
    virtual int Slot4();
    virtual void* Slot5();
    virtual void* Slot6();
    virtual void* Slot7();
    virtual void* Slot8();
    virtual void* Slot9();
    virtual void Slot10(void*);
};
struct Object_145211690
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
};

extern char g_00000001493A95F0[];   // 0x00000001493A95F0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000143D18430(void*);   // 0x0000000143D18430

// 0x0000000145211690
void* sub_0000000145211690(Object_145211690* pArg1, Object_145211690_1* pArg2)
{
    sub_0000000143D18430(pArg1);
    pArg1->p00 = g_00000001493A95F0;
    pArg1->p08 = pArg2->Slot0();
    pArg1->p10 = pArg2->Slot1();
    pArg1->p18 = pArg2->Slot2();
    pArg1->p20 = pArg2->Slot3();
    pArg1->n28 = pArg2->Slot4();
    void* pLocal1 = &pArg1->n30;
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = pArg2->Slot5();
    sub_00000001403353E0(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    void* pLocal5 = &pArg1->n58;
    unsigned char nLocal6;
    void* pLocal7 = sub_0000000140335370(&nLocal6);
    void* pLocal8 = pArg2->Slot6();
    sub_00000001403353E0(pLocal5, (void const*)pLocal8, (unsigned long long)pLocal7);
    void* pLocal9 = &pArg1->n80;
    unsigned char nLocal10;
    void* pLocal11 = sub_0000000140335370(&nLocal10);
    void* pLocal12 = pArg2->Slot7();
    sub_00000001403353E0(pLocal9, (void const*)pLocal12, (unsigned long long)pLocal11);
    void* pLocal13 = &pArg1->nA8;
    unsigned char nLocal14;
    void* pLocal15 = sub_0000000140335370(&nLocal14);
    void* pLocal16 = pArg2->Slot8();
    sub_00000001403353E0(pLocal13, (void const*)pLocal16, (unsigned long long)pLocal15);
    void* pLocal17 = &pArg1->nD0;
    int nLocal18;
    void* pLocal19 = sub_0000000140335370(&nLocal18);
    void* pLocal20 = pArg2->Slot9();
    sub_00000001403353E0(pLocal17, (void const*)pLocal20, (unsigned long long)pLocal19);
    pArg2->Slot10(&pArg1->nF8);
    return pArg1;
}
