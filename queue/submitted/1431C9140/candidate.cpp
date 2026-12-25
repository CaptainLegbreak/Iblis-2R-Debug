// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431C9140;
struct Object_1431C9140_1;
struct Object_1431C9140_2;
struct Object_1431C9140_2
{
    void* _unk0x00[2];
};
struct Object_1431C9140_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1431C9140
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000142DA8D60(void*, void*);   // 0x0000000142DA8D60
void* sub_0000000142E63B40(void*, void*);   // 0x0000000142E63B40
void sub_0000000142E65310(void*, void*);   // 0x0000000142E65310
void* sub_00000001431C8260(void*, void*, void*);   // 0x00000001431C8260
void* sub_00000001431C84A0(void*, void*, void*);   // 0x00000001431C84A0
void* sub_00000001431C9320(void*);   // 0x00000001431C9320
void* sub_00000001431C99A0(void*, void*);   // 0x00000001431C99A0
void* sub_00000001431CB2B0(void*, void*, void*, void*);   // 0x00000001431CB2B0
void* sub_00000001431CB640(void*, void*, void*);   // 0x00000001431CB640
void* sub_00000001431CBA90(void*, void*);   // 0x00000001431CBA90

// 0x00000001431C9140
void* sub_00000001431C9140(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142DA8D60(&nLocal2, sub_0000000142E63B40(pArg1, &nLocal1));
    Object_1431C9140* pLocal3 = (Object_1431C9140*)sub_00000001431CBA90(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)536, pLocal3);
    void* pLocal5 = sub_00000001431C9320(pArg4);
    void* pLocal6 = sub_0000000140600B90(pArg3);
    sub_00000001431C8260(pLocal4, pLocal6, pLocal5);
    Object_1431C9140_1 tLocal7;
    sub_00000001431CB640(pArg1, &tLocal7, &pLocal3->n20);
    if (tLocal7.p08)
    {
        sub_00000001431CB2B0(pArg1, tLocal7.p00, tLocal7.p08, pLocal3);
        unsigned char nLocal8 = 1;
        void* pLocal9;
        sub_00000001431C84A0(pArg2, sub_00000001431C99A0(&pLocal9, pLocal3), &nLocal8);
        return pArg2;
    }
    else
    {
        sub_0000000142E65310(pArg1, pLocal3);
        unsigned char nLocal10 = 0;
        Object_1431C9140_2 tLocal11;
        sub_00000001431C84A0(pArg2, sub_00000001431C99A0(&tLocal11, tLocal7.p00), &nLocal10);
        return pArg2;
    }
}
