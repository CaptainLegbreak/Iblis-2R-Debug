// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D51920;
struct Object_142D51920_1;
struct Object_142D51920_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_142D51920
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
};

bool sub_0000000142D50860(void*);   // 0x0000000142D50860
void sub_0000000142D52E90(void*);   // 0x0000000142D52E90
void sub_0000000142D53040(void*);   // 0x0000000142D53040
void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D51920
void sub_0000000142D51920(Object_142D51920* pArg1, Object_142D51920_1* pArg2)
{
    sub_0000000142D53040(&pArg1->n28);
    sub_0000000142D52E90(&pArg1->n10);
    if (sub_0000000142D50860(&pArg1->n48))
    {
        void* pLocal1 = &pArg1->n48;
        sub_00000001430C18B0(pLocal1, &pArg2->n348);
    }
}
