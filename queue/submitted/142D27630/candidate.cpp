// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D27630;
struct Object_142D27630_1;
struct Object_142D27630_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_142D27630
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
void* sub_0000000142D14B90(void*, void*, void*, void*);   // 0x0000000142D14B90
void* sub_0000000142D14E20(void*, void*);   // 0x0000000142D14E20
void* sub_0000000142D16300(void*, void*, void*);   // 0x0000000142D16300
void* sub_0000000142D29290(void*);   // 0x0000000142D29290
void* sub_0000000142D292A0(void*);   // 0x0000000142D292A0
void* sub_0000000142D37550(void*, void*);   // 0x0000000142D37550
void* sub_0000000142D42060(void*, void*);   // 0x0000000142D42060
void sub_0000000142D42D00(void*, void*);   // 0x0000000142D42D00
void* sub_0000000142D44760(void*, void*, void*, void*);   // 0x0000000142D44760
void* sub_0000000142D44AF0(void*, void*, void*);   // 0x0000000142D44AF0
void* sub_0000000142D45870(void*, void*);   // 0x0000000142D45870

// 0x0000000142D27630
void* sub_0000000142D27630(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142D14E20(&nLocal2, sub_0000000142D42060(pArg1, &nLocal1));
    Object_142D27630* pLocal3 = (Object_142D27630*)sub_0000000142D45870(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)232, pLocal3);
    void* pLocal5 = sub_0000000142D29290(pArg5);
    void* pLocal6 = sub_0000000142D292A0(pArg4);
    void* pLocal7 = sub_00000001403EB6B0(pArg3);
    sub_0000000142D14B90(pLocal4, pLocal7, pLocal6, pLocal5);
    Object_142D27630_1 tLocal8;
    sub_0000000142D44AF0(pArg1, &tLocal8, &pLocal3->n20);
    if (tLocal8.p08)
    {
        sub_0000000142D44760(pArg1, tLocal8.p00, tLocal8.p08, pLocal3);
        unsigned char nLocal9 = 1;
        void* pLocal10;
        sub_0000000142D16300(pArg2, sub_0000000142D37550(&pLocal10, pLocal3), &nLocal9);
        return pArg2;
    }
    else
    {
        sub_0000000142D42D00(pArg1, pLocal3);
        unsigned char nLocal11 = 0;
        void* pLocal12;
        sub_0000000142D16300(pArg2, sub_0000000142D37550(&pLocal12, tLocal8.p00), &nLocal11);
        return pArg2;
    }
}
