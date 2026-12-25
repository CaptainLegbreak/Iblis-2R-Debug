// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405D1570;
struct Object_1405D1570_1;
struct Object_1405D1570_2;
struct Object_1405D1570_3;
struct Object_1405D72E0;
struct Object_1405DE070_1;
struct Object_1405D1570_3
{
    void* _unk0x00[3];
};
struct Object_1405D1570_2
{
    char _unk0x00[0x23280];
    unsigned char n23280;                   // 0x23280
};
struct Object_1405D1570_1
{
    virtual void Slot0();
    char _unk0x08[0x128];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;                   // 0x46648
};
struct Object_1405D1570
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
bool sub_0000000140369580();   // 0x0000000140369580
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001404E5FA0(int);   // 0x00000001404E5FA0
void sub_000000014059C6E0(void*, void*);   // 0x000000014059C6E0
bool sub_00000001405D14E0(void*, void*);   // 0x00000001405D14E0
void* sub_00000001405D4CE0(void*, void*, void*, void*, void*);   // 0x00000001405D4CE0
void* sub_00000001405D72E0(Object_1405D72E0*);   // 0x00000001405D72E0
void* sub_00000001405D8560(void*);   // 0x00000001405D8560
void sub_00000001405D9920(void*);   // 0x00000001405D9920
void* sub_00000001405DDA20(void*);   // 0x00000001405DDA20
void* sub_00000001405DE070(Object_1405DE070_1*);   // 0x00000001405DE070
void* sub_00000001405DED50(void*, unsigned char, unsigned char);   // 0x00000001405DED50
void* sub_00000001405DF1C0(void*);   // 0x00000001405DF1C0
void sub_00000001405DF2C0(void*, void*);   // 0x00000001405DF2C0

// 0x00000001405D1570
void sub_00000001405D1570(Object_1405D1570_1* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1405D1570* pLocal1 = (Object_1405D1570*)sub_00000001405D72E0((Object_1405D72E0*)(&pArg1->n130));
    pLocal1->n00 = 1;
    if (sub_0000000140369580())
    {
        void* pLocal2 = &pLocal1->n08;
        void* pLocal3 = sub_00000001404E5FA0(nArg3);
        void* pLocal4 = sub_00000001404E5FA0(nArg2);
        sub_00000001404109E0(pLocal2, (void*)"Client: %-18s [%2d]\tServer: %-18s [%2d]", pLocal4, nArg4, pLocal3, nArg5);
        if (nArg4 >= 0 && nArg5 < 0)
        {
            void* pLocal5 = &pLocal1->n08;
            sub_000000014033D8E0(pLocal5, (void*)"\tClient/Server Mode Divergence");
            pLocal1->n00 = 2;
        }
    }
    else
    {
        void* pLocal6 = &pLocal1->n08;
        sub_00000001404109E0(pLocal6, (void*)"Client: %-18s [%2d]", sub_00000001404E5FA0(nArg2), nArg4);
    }
    void* pLocal7 = &pLocal1->n08;
    sub_00000001405DED50(pLocal7, 10, 32);
    if (sub_00000001405D14E0(pArg1, pLocal1))
    {
        void* pLocal8 = &pArg1->n46648;
        int nLocal9 = (int)((char*)sub_00000001405DF1C0(&pArg1->n130) - 1);
        sub_000000014059C6E0(pLocal8, &nLocal9);
    }
    if (sub_00000001405DF1C0(&pArg1->n130) > (void*)0xBB8)
    {
        unsigned char nLocal10;
        void* pLocal11 = sub_00000001405D8560(&nLocal10);
        void* pLocal12 = sub_00000001405DE070((Object_1405DE070_1*)(&pArg1->n130));
        void* pLocal13 = &((Object_1405D1570_2*)sub_00000001405DDA20(&pArg1->n130))->n23280;
        Object_1405D1570_3 tLocal14;
        void* pLocal15 = sub_00000001405D4CE0(&tLocal14, pLocal13, pLocal12, pLocal11, nullptr);
        sub_00000001405DF2C0(pLocal15, &pArg1->n130);
        sub_00000001405D9920(&tLocal14);
        pArg1->Slot0();
    }
}
