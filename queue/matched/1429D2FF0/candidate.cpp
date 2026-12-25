// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D2FF0;
struct Object_1429D2FF0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    char _unk0x30[0x30];
    unsigned char n60;                      // 0x60
};

void sub_00000001429D2460(void*, void*);   // 0x00000001429D2460
void sub_00000001429D2F90(void*);   // 0x00000001429D2F90
bool sub_00000001429F19D0(void*);   // 0x00000001429F19D0

// 0x00000001429D2FF0
void sub_00000001429D2FF0(Object_1429D2FF0* pArg1, void** pArg2, int* pArg3, int* pArg4, int* pArg5)
{
    if (!pArg1->p18)
    {
        if (sub_00000001429F19D0(&pArg1->n60))
            sub_00000001429D2460(pArg1, nullptr);
        sub_00000001429D2F90(pArg1);
    }
    *pArg2 = pArg1->p18;
    if (pArg3)
        *pArg3 = pArg1->n28;
    if (pArg4)
        *pArg4 = pArg1->n2C;
    if (pArg5)
        *pArg5 = 1;
}
