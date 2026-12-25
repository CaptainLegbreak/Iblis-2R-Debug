// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C19D0;
struct Object_1457C19D0_1;
struct Object_1457C19D0_1
{
    void* _unk0x00[2];
};
struct Object_1457C19D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001457B1BE0(void*, void*);   // 0x00000001457B1BE0
void* sub_00000001457B8CA0(void*, void*);   // 0x00000001457B8CA0
void* sub_00000001457B90B0(void*, void*, void*);   // 0x00000001457B90B0
void* sub_00000001457B9290(void*, void*);   // 0x00000001457B9290
void* sub_00000001457BF550(void*, void*);   // 0x00000001457BF550
void* sub_00000001457BFF00(void*, void*, void*, void*);   // 0x00000001457BFF00
void* sub_00000001457C0710(void*, void*, void*);   // 0x00000001457C0710
void* sub_00000001457C1030(void*, void*);   // 0x00000001457C1030

// 0x00000001457C19D0
void* sub_00000001457C19D0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001457B9290(&nLocal2, sub_00000001457BF550(pArg1, &nLocal1));
    Object_1457C19D0 tLocal3;
    sub_00000001457C0710(pArg1, &tLocal3, pArg3);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_00000001457C1030(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)48, pLocal4);
        sub_00000001457B8CA0(pLocal5, pArg3);
        sub_00000001457BFF00(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal6 = 1;
        void* pLocal7;
        sub_00000001457B90B0(pArg2, sub_00000001457B1BE0(&pLocal7, pLocal4), &nLocal6);
        return pArg2;
    }
    else
    {
        unsigned char nLocal8 = 0;
        Object_1457C19D0_1 tLocal9;
        sub_00000001457B90B0(pArg2, sub_00000001457B1BE0(&tLocal9, tLocal3.p00), &nLocal8);
        return pArg2;
    }
}
