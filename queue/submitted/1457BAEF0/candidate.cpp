// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457BAEF0;
struct Object_1457BAEF0_1;
struct Object_1457BAEF0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_1457BAEF0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001457B9290(void*, void*);   // 0x00000001457B9290
void* sub_00000001457B92B0(void*, void*);   // 0x00000001457B92B0
bool sub_00000001457B99F0(void*, void*);   // 0x00000001457B99F0
void* sub_00000001457B1BE0(void*, void*);   // 0x00000001457B1BE0
void* sub_00000001457BE860(void*);   // 0x00000001457BE860
void* sub_00000001457BE8E0(void*);   // 0x00000001457BE8E0
void* sub_00000001457BF550(void*, void*);   // 0x00000001457BF550
void* sub_00000001457BFF00(void*, void*, void*, void*);   // 0x00000001457BFF00
void* sub_00000001457C0190(void*, void*, void*, void*);   // 0x00000001457C0190
void* sub_00000001457C1030(void*, void*);   // 0x00000001457C1030
void* sub_00000001457C1990(void*);   // 0x00000001457C1990

// 0x00000001457BAEF0
void sub_00000001457BAEF0(Object_1457BAEF0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001457B9290(&nLocal2, sub_00000001457BF550(pArg1, &nLocal1));
    for (; sub_00000001457B99F0(&pArg2, &pArg3); sub_00000001457BE8E0(&pArg2))
    {
        void* pLocal3 = sub_00000001457C1030(&nLocal2, (void*)1);
        void* pLocal4 = sub_0000000140335550((void*)48, pLocal3);
        void* pLocal5 = sub_00000001457BE860(&pArg2);
        sub_00000001457B92B0(pLocal4, pLocal5);
        void* pLocal6;
        sub_00000001457B1BE0(&pLocal6, &pArg1->n00);
        void* pLocal7 = sub_00000001457C1990(pLocal3);
        void* pLocal8 = pLocal6;
        Object_1457BAEF0_1 tLocal9;
        sub_00000001457C0190(pArg1, &tLocal9, pLocal8, pLocal7);
        sub_00000001457BFF00(pArg1, tLocal9.p00, tLocal9.p08, pLocal3);
    }
}
