// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_144CB3E80)(void*, int, int, int, void*, void*);
struct Object_144CB3E80;
struct Object_144CB3E80_1;
struct Object_144CB3E80_2;
struct Object_144CB3E80_3;
struct Object_144CB3E80_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};
struct Object_144CB3E80_2
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    void* p18;                              // 0x18
};
struct Object_144CB3E80_1
{
    char _unk0x00[0x28];
    Fn_144CB3E80 p28;                       // 0x28
};
struct Object_144CB3E80
{
    char _unk0x00[0x40];
};

void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144BE7F60(void*);   // 0x0000000144BE7F60
void sub_0000000144BE7FB0(void*);   // 0x0000000144BE7FB0
void sub_0000000144CB3140(void*, void*);   // 0x0000000144CB3140

// 0x0000000144CB3E80
void sub_0000000144CB3E80(Object_144CB3E80_3* pArg1, Object_144CB3E80_2* pArg2)
{
    Object_144CB3E80 tLocal1;
    sub_0000000144BE7F60(&tLocal1);
    Object_144CB3E80_1** pLocal2 = (Object_144CB3E80_1**)sub_0000000144B0C690();
    Fn_144CB3E80 pLocal3 = (*pLocal2)->p28;
    void* pLocal4 = pArg2->p18;
    int nLocal5 = pArg2->n00;
    int nLocal6 = pArg1->n0C;
    int nLocal7 = pArg1->n08;
    if (pLocal3(pLocal2, nLocal7, nLocal6, nLocal5, pLocal4, &tLocal1))
    {
        void* pLocal8 = &pArg1->n10;
        sub_0000000144CB3140(pLocal8, &tLocal1);
    }
    sub_0000000144BE7FB0(&tLocal1);
}
