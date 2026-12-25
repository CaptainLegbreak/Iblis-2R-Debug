// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442AF8B0;
struct Object_1442AF8B0_1;
struct Object_1442AF8B0_1
{
    char _unk0x00[0x30];
    Object_1442AF8B0* p30;                  // 0x30
};
struct Object_1442AF8B0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x19C];
    int n1A8;                               // 0x1A8
    char _unk0x1AC[0x10C];
    int n2B8;                               // 0x2B8
    int n2BC;                               // 0x2BC
};

int sub_00000001442AF7E0(void*);   // 0x00000001442AF7E0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001442B54D0();   // 0x00000001442B54D0
void sub_00000001442B6580();   // 0x00000001442B6580
void sub_00000001442B93D0();   // 0x00000001442B93D0

// 0x00000001442AF8B0
int sub_00000001442AF8B0(Object_1442AF8B0_1* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    Object_1442AF8B0* pLocal2 = nullptr;
    sub_00000001442B54D0();
    sub_00000001442B6580();
    sub_00000001442B93D0();
    if (!pArg1->p30)
    {
        if (sub_00000001442AF7E0(pArg1))
            return 2;
        pLocal2 = pArg1->p30;
        pLocal2->n2BC = 0;
        pLocal2->n2B8 = pLocal2->n08 & 0x40000;
    }
    else
        pLocal2 = pArg1->p30;
    pLocal2->n1A8 = pArg1->p30->n08 & 0x80000;
    pLocal2->n1A8 = 0;
    if (pLocal2->n1A8 != 0 && (pArg1->p30->n08 & 0x20000 || pArg1->p30->n08 & 0x40000))
        nLocal1 = 8;
    return nLocal1;
}
