// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141233580;
struct Object_141233580
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141243ED0(void*);   // 0x0000000141243ED0
void* sub_00000001413D1C00(void*);   // 0x00000001413D1C00
void* sub_00000001413F5AF0(void*, void*);   // 0x00000001413F5AF0

// 0x0000000141233580
void* sub_0000000141233580(Object_141233580* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = *(int*)sub_0000000141243ED0(pArg3);
    void* pLocal2 = &pArg1->n48;
    sub_00000001413F5AF0(pLocal2, &nLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D1C00(&pArg1->n48);
}
