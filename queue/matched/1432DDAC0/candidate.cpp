// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DDAC0;
struct Object_1432DDAC0_1;
struct Object_1432DDAC0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432DDAC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014101D360(void*, unsigned char);   // 0x000000014101D360
// iblis: differs this caller does not show the class behind the pointer
namespace pmPackedTextureDesc {
void Pack(void*, void*);   // 0x00000001432B3BE0
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_00000001432E5D80(void*);   // 0x00000001432E5D80
void sub_00000001432E66E0(void*);   // 0x00000001432E66E0

// 0x00000001432DDAC0
void* sub_00000001432DDAC0(Object_1432DDAC0_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, Object_1432DDAC0** pArg5)
{
    if (0)
        sub_00000001432E66E0(&nArg4);
    Object_1432DDAC0* pLocal1 = (Object_1432DDAC0*)sub_00000001432E5D80(pArg1->p10);
    pmPackedTextureDesc::Pack(&pLocal1->n10, pArg3);
    *pArg5 = pLocal1;
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
