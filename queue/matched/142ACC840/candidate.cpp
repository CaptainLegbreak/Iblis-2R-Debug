// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ACC840;
struct Object_142ACC840_1;
struct Object_142ACC840_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_142ACC840
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142ABD1B0(void*, void*);   // 0x0000000142ABD1B0
void* sub_0000000142ABD1D0(void*, void*);   // 0x0000000142ABD1D0
bool sub_0000000142ABFA50(void*, void*);   // 0x0000000142ABFA50
void* sub_0000000142AD5DD0(void*, void*);   // 0x0000000142AD5DD0
void* sub_0000000142AD8C20(void*);   // 0x0000000142AD8C20
void* sub_0000000142AD8CF0(void*);   // 0x0000000142AD8CF0
void* sub_0000000142ADF840(void*, void*);   // 0x0000000142ADF840
void* sub_0000000142AE1090(void*, void*, void*, void*);   // 0x0000000142AE1090
void* sub_0000000142AE1320(void*, void*, void*, void*);   // 0x0000000142AE1320
void* sub_0000000142AE2740(void*, void*);   // 0x0000000142AE2740
void* sub_0000000142AE3180(void*);   // 0x0000000142AE3180

// 0x0000000142ACC840
void sub_0000000142ACC840(Object_142ACC840* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142ABD1B0(&nLocal2, sub_0000000142ADF840(pArg1, &nLocal1));
    for (; sub_0000000142ABFA50(&pArg2, &pArg3); sub_0000000142AD8CF0(&pArg2))
    {
        void* pLocal3 = sub_0000000142AE2740(&nLocal2, (void*)1);
        void* pLocal4 = sub_0000000140335550((void*)136, pLocal3);
        void* pLocal5 = sub_0000000142AD8C20(&pArg2);
        sub_0000000142ABD1D0(pLocal4, pLocal5);
        void* pLocal6;
        sub_0000000142AD5DD0(&pLocal6, &pArg1->n00);
        void* pLocal7 = sub_0000000142AE3180(pLocal3);
        void* pLocal8 = pLocal6;
        Object_142ACC840_1 tLocal9;
        sub_0000000142AE1320(pArg1, &tLocal9, pLocal8, pLocal7);
        sub_0000000142AE1090(pArg1, tLocal9.p00, tLocal9.p08, pLocal3);
    }
}
