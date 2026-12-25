// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410364E0;
struct Object_1410364E0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void* sub_0000000140B2BDA0(unsigned char, int);   // 0x0000000140B2BDA0
void* sub_0000000140B2BE20(unsigned char, int);   // 0x0000000140B2BE20
void* sub_000000014103C940(void*);   // 0x000000014103C940

// 0x00000001410364E0
bool sub_00000001410364E0(Object_1410364E0** pArg1, void** pArg2, void** pArg3)
{
    *pArg2 = sub_0000000140B2BDA0(3, (int)sub_000000014103C940(&(*pArg1)->n90));
    *pArg3 = sub_0000000140B2BE20(3, (int)sub_000000014103C940(&(*pArg1)->n90));
    return *pArg2 || *pArg3;
}
