// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140638820;
struct Object_140638820_1;
struct Object_140638820_2;
struct Object_140638820_2
{
    void* _unk0x00[2];
};
struct Object_140638820_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140638820
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140637ED0(void*, void*, void*);   // 0x0000000140637ED0
void* sub_0000000140638000(void*, void*);   // 0x0000000140638000
void* sub_0000000140638130(void*, void*, void*);   // 0x0000000140638130
void* sub_00000001406389D0(void*);   // 0x00000001406389D0
void* sub_00000001406389E0(void*);   // 0x00000001406389E0
void* sub_0000000140638F00(void*, void*);   // 0x0000000140638F00
void* sub_000000014063A3A0(void*, void*);   // 0x000000014063A3A0
void sub_000000014063A4D0(void*, void*);   // 0x000000014063A4D0
void* sub_000000014063AE40(void*, void*, void*, void*);   // 0x000000014063AE40
void* sub_000000014063B1D0(void*, void*, void*);   // 0x000000014063B1D0
void* sub_000000014063B620(void*, void*);   // 0x000000014063B620

// 0x0000000140638820
void* sub_0000000140638820(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140638000(&nLocal2, sub_000000014063A3A0(pArg1, &nLocal1));
    Object_140638820* pLocal3 = (Object_140638820*)sub_000000014063B620(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)56, pLocal3);
    void* pLocal5 = sub_00000001406389E0(pArg4);
    void* pLocal6 = sub_00000001406389D0(pArg3);
    sub_0000000140637ED0(pLocal4, pLocal6, pLocal5);
    Object_140638820_1 tLocal7;
    sub_000000014063B1D0(pArg1, &tLocal7, &pLocal3->n20);
    if (tLocal7.p08)
    {
        sub_000000014063AE40(pArg1, tLocal7.p00, tLocal7.p08, pLocal3);
        unsigned char nLocal8 = 1;
        void* pLocal9;
        sub_0000000140638130(pArg2, sub_0000000140638F00(&pLocal9, pLocal3), &nLocal8);
        return pArg2;
    }
    else
    {
        sub_000000014063A4D0(pArg1, pLocal3);
        unsigned char nLocal10 = 0;
        Object_140638820_2 tLocal11;
        sub_0000000140638130(pArg2, sub_0000000140638F00(&tLocal11, tLocal7.p00), &nLocal10);
        return pArg2;
    }
}
