// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141453190;
struct Object_141453190
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

bool sub_000000014038E800(void*);   // 0x000000014038E800
// iblis: differs this caller does not show the class behind the pointer
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142E6F570(void*, unsigned char, unsigned char);   // 0x0000000142E6F570
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141453190
void sub_0000000141453190(Object_141453190* pArg1, unsigned char* pArg2)
{
    void* pLocal1 = &pArg1->n28;
    bool bLocal2 = sub_000000014038E800(sub_0000000142B78350());
    unsigned char nLocal3 = *pArg2;
    sub_0000000142E6F570(pLocal1, nLocal3, bLocal2);
}
