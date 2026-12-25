// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A13E50;
struct Object_142A13E50_1;
struct Object_142A13E50_2;
struct Object_142A13E50_3;
struct Object_142A13E50_4;
struct Object_142A13E50_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142A13E50_3
{
    char _unk0x00[0x10];
};
struct Object_142A13E50_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_142A13E50_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_142A13E50
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    Object_142A13E50_1* ap28[1];            // 0x28
    char _unk0x30[0x8A8];
    unsigned char n8D8;                     // 0x8D8
    char _unk0x8D9[0xE];
    unsigned char n8E7;                     // 0x8E7
};

int sub_0000000142A12FA0(void*);   // 0x0000000142A12FA0
void sub_0000000142A135A0(void*, void*);   // 0x0000000142A135A0
void* sub_0000000142A14F60(void*);   // 0x0000000142A14F60
void* sub_0000000142A150B0(void*, int);   // 0x0000000142A150B0
bool sub_0000000142A15240(void*);   // 0x0000000142A15240
int sub_0000000142A15350(void*, int);   // 0x0000000142A15350
void sub_0000000142A15390(void*, void*);   // 0x0000000142A15390
int sub_0000000142A154F0(void*);   // 0x0000000142A154F0

// 0x0000000142A13E50
void sub_0000000142A13E50(Object_142A13E50* pArg1)
{
    pArg1->n8E7 |= sub_0000000142A12FA0(&pArg1->n8D8) > 0 ? 1 : 0;
    while (sub_0000000142A12FA0(&pArg1->n8D8) > 0)
    {
        void* pLocal1 = &pArg1->n8D8;
        int nLocal2 = sub_0000000142A15350(pLocal1, 1);
        Object_142A13E50_1* pLocal3 = pArg1->ap28[nLocal2 - 1];
        pArg1->ap28[nLocal2 - 1] = nullptr;
        int nLocal4 = 0;
        int nLocal5 = sub_0000000142A154F0(&pArg1->n18);
        void* pLocal6;
        void* pLocal7;
        while (nLocal4 < sub_0000000142A154F0(&pArg1->n18) && (!sub_0000000142A15240((pLocal7 = &pArg1->n18, sub_0000000142A150B0(pLocal7, nLocal4))) || (*(Object_142A13E50_2**)(pLocal6 = &pArg1->n18, sub_0000000142A150B0(pLocal6, nLocal4)))->p10 != pLocal3->p10))
        {
            void* pLocal8;
            nLocal5 = !sub_0000000142A15240((pLocal8 = &pArg1->n18, sub_0000000142A150B0(pLocal8, nLocal4))) ? nLocal4 : nLocal5;
            ++nLocal4;
        }
        if (nLocal4 == sub_0000000142A154F0(&pArg1->n18))
            nLocal4 = nLocal5;
        if (nLocal4 == sub_0000000142A154F0(&pArg1->n18))
        {
            Object_142A13E50_3 tLocal9 = {};
            void* pLocal10 = &pArg1->n18;
            sub_0000000142A15390(pLocal10, sub_0000000142A14F60(&tLocal9));
        }
        void* pLocal11 = &pArg1->n18;
        void* pLocal12 = sub_0000000142A150B0(pLocal11, nLocal4);
        sub_0000000142A135A0(pLocal12, pLocal3);
        void* pLocal13 = &pArg1->n18;
        ((Object_142A13E50_4*)sub_0000000142A150B0(pLocal13, nLocal4))->n08 = 0;
    }
}
