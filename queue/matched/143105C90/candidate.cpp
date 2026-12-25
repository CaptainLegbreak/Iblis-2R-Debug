// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143105C90)(void*, void*, int, int, int, void*);
struct Object_143104F70;
struct Object_143105C90;
struct Object_143105C90_1;
struct Object_143105C90_2;
struct Object_143105C90_2
{
    char _unk0x00[0x40];
    void* ap40[1];                          // 0x40
    char _unk0x48[0x38];
    void* p80;                              // 0x80
    Object_143104F70* p88;                  // 0x88
};
struct Object_143105C90_1
{
    char _unk0x00[0x10];
    Object_143105C90** p10;                 // 0x10
};
struct Object_143105C90
{
    char _unk0x00[0x100];
    Fn_143105C90 p100;                      // 0x100
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* sub_0000000143104F70(Object_143104F70*, int);   // 0x0000000143104F70

// 0x0000000143105C90
void sub_0000000143105C90(Object_143105C90_2* pArg1, Object_143105C90_1* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        if (nLocal1 == 0)
        {
            Object_143105C90** pLocal2 = pArg2->p10;
            Fn_143105C90 pLocal3 = (*pArg2->p10)->p100;
            void* pLocal4 = sub_0000000142CC8F90(pArg1->p80);
            void* pLocal5 = pArg1->ap40[(int)nLocal1];
            pLocal3(pLocal2, pLocal5, 0, 0, 1, pLocal4);
        }
        else
        {
            Object_143105C90** pLocal6 = pArg2->p10;
            Fn_143105C90 pLocal7 = (*pArg2->p10)->p100;
            Object_143104F70* pLocal8 = pArg1->p88;
            void* pLocal9 = sub_0000000143104F70(pLocal8, nLocal1 - 1);
            void* pLocal10 = pArg1->ap40[(int)nLocal1];
            pLocal7(pLocal6, pLocal10, 0, 0, 1, pLocal9);
        }
    }
}
