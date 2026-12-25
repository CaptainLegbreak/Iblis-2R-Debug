// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ACC9A0;
struct Object_142ACC9A0_1;
struct Object_142ACC9A0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_142ACC9A0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142ABD1B0(void*, void*);   // 0x0000000142ABD1B0
void* sub_0000000142ABD1D0(void*, void*);   // 0x0000000142ABD1D0
bool sub_0000000142ABFA50(void*, void*);   // 0x0000000142ABFA50
void* sub_0000000142ACF770(void*);   // 0x0000000142ACF770
void* sub_0000000142AD5DD0(void*, void*);   // 0x0000000142AD5DD0
void* sub_0000000142AD8C20(void*);   // 0x0000000142AD8C20
void* sub_0000000142AD8CF0(void*);   // 0x0000000142AD8CF0
void* sub_0000000142ADF840(void*, void*);   // 0x0000000142ADF840
void* sub_0000000142AE1090(void*, void*, void*, void*);   // 0x0000000142AE1090
void* sub_0000000142AE1AF0(void*, void*, void*, void*);   // 0x0000000142AE1AF0
void* sub_0000000142AE2740(void*, void*);   // 0x0000000142AE2740

// 0x0000000142ACC9A0
void sub_0000000142ACC9A0(Object_142ACC9A0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142ABD1B0(&nLocal2, sub_0000000142ADF840(pArg1, &nLocal1));
    for (; sub_0000000142ABFA50(&pArg2, &pArg3); sub_0000000142AD8CF0(&pArg2))
    {
        void* pLocal3;
        sub_0000000142AD5DD0(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_0000000142ACF770(sub_0000000142AD8C20(&pArg2));
        void* pLocal5 = pLocal3;
        Object_142ACC9A0_1 tLocal6;
        sub_0000000142AE1AF0(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_0000000142AE2740(&nLocal2, (void*)1);
            void* pLocal8 = sub_0000000140335550((void*)136, pLocal7);
            void* pLocal9 = sub_0000000142AD8C20(&pArg2);
            sub_0000000142ABD1D0(pLocal8, pLocal9);
            sub_0000000142AE1090(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
