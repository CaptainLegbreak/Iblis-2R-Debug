// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14323F420;
struct Object_14323F420_1;
struct Object_14323F420_2;
struct Object_14323F420_3;
struct Object_14323F420_4;
struct Object_14323F420_5;
struct Object_14323F420_6;
struct Object_14323F420_6
{
    char _unk0x00[0x40];
};
struct Object_14323F420_5
{
    char _unk0x00[0x38];
    void*** p38;                            // 0x38
};
struct Object_14323F420_4
{
    Object_14323F420_3* p00;                // 0x00
    char _unk0x08[0x20];
    void* p28;                              // 0x28
};
struct Object_14323F420_3
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x47];
    unsigned char n60;                      // 0x60
};
struct Object_14323F420_2
{
    char _unk0x00[0xF0];
    Object_14323F420_4* pF0;                // 0xF0
};
struct Object_14323F420_1
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};
struct Object_14323F420
{
    void* p00;                              // 0x00
    Object_14323F420_1* p08;                // 0x08
    Object_14323F420_2* p10;                // 0x10
    Object_14323F420_3* p18;                // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x10];
    unsigned char n58;                      // 0x58
    unsigned char n59;                      // 0x59
    char _unk0x5A[0x6];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    Object_14323F420_6 t70;                 // 0x70
};

extern Object_14323F420_6 g_0000000148179050;   // 0x0000000148179050
void sub_00000001431FD4C0(void*);   // 0x00000001431FD4C0

// 0x000000014323F420
void sub_000000014323F420(Object_14323F420* pArg1, Object_14323F420_1* pArg2, Object_14323F420_5* pArg3, Object_14323F420_2* pArg4, unsigned char nArg5)
{
    pArg1->n58 = 0;
    pArg1->n59 = 1;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg4;
    pArg1->p00 = pArg2->p98;
    if (pArg4)
    {
        Object_14323F420_3* pLocal1 = pArg4->pF0->p00;
        pArg1->p18 = pLocal1;
        pArg1->p20 = &pLocal1->n18;
        pArg1->p28 = &pLocal1->n60;
        sub_00000001431FD4C0(pLocal1);
        pArg1->p68 = nullptr;
        pArg1->p60 = nullptr;
        if (nArg5 && pArg3)
        {
            Object_14323F420_5* pLocal2 = pArg3;
            void** pLocal3 = *pLocal2->p38;
            if (pLocal3)
            {
                pArg1->p68 = *pLocal3;
                pArg1->p60 = pArg4->pF0->p28;
            }
        }
    }
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    pArg1->n40 = 0;
    pArg1->n44 = 0;
    pArg1->t70 = g_0000000148179050;
}
