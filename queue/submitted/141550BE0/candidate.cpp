// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141550BE0;
struct sub_000000014187F850_Holder;
struct Object_141550BE0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    void* p48;                              // 0x48
    char _unk0x50[0x1F0];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x57];
    unsigned char n298;                     // 0x298
    char _unk0x299[0x97];
    unsigned char n330;                     // 0x330
};

void sub_00000001414DAB80(void*, void*);   // 0x00000001414DAB80
void* sub_0000000141555270(void*, void*);   // 0x0000000141555270
void* sub_00000001415552E0(void*, void*);   // 0x00000001415552E0
void sub_00000001415567F0(void*);   // 0x00000001415567F0
void sub_0000000141556850(void*);   // 0x0000000141556850
void sub_00000001415568B0(void*);   // 0x00000001415568B0
void* sub_00000001415580F0(void*);   // 0x00000001415580F0
void sub_000000014184C7C0(void*);   // 0x000000014184C7C0
void sub_000000014187F850(sub_000000014187F850_Holder*);   // 0x000000014187F850

// 0x0000000141550BE0
void sub_0000000141550BE0(Object_141550BE0* pArg1)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_00000001415580F0(&pArg1->n298); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n240;
        void* pLocal3 = sub_0000000141555270(pLocal2, (void*)nLocal1);
        void* pLocal4 = &pArg1->n298;
        void* pLocal5 = sub_00000001415552E0(pLocal4, (void*)nLocal1);
        sub_00000001414DAB80(pLocal3, pLocal5);
    }
    sub_0000000141556850(&pArg1->n298);
    sub_00000001415567F0(&pArg1->n240);
    sub_00000001415568B0(&pArg1->n330);
    if (pArg1->p48)
    {
        sub_000000014184C7C0(pArg1->p48);
        pArg1->p48 = nullptr;
    }
    sub_000000014187F850((sub_000000014187F850_Holder*)(&pArg1->n20));
}
