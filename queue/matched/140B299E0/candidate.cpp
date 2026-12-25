// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B299E0;
struct Object_140B299E0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};

void* sub_00000001404AA3B0(void*, void*);   // 0x00000001404AA3B0
int sub_0000000140571070(int);   // 0x0000000140571070

// 0x0000000140B299E0
int sub_0000000140B299E0(Object_140B299E0* pArg1)
{
    int nLocal1 = 1;
    return sub_0000000140571070(*(int*)sub_00000001404AA3B0(&nLocal1, &pArg1->n14));
}
