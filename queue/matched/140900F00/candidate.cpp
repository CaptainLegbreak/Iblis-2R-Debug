// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140900F00;
struct Object_140900F00_1;
struct Object_140900F00_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_140900F00
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void* common_fsopen(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140904A10(void*, void*);   // 0x0000000140904A10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140900F00
int sub_0000000140900F00(Object_140900F00* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n98;
    Object_140900F00_1* pLocal2 = (Object_140900F00_1*)sub_0000000140904A10(pLocal1, pArg2);
    if (pLocal2)
    {
        common_fsopen(pArg3, pLocal2->p30, pArg4);
        return 1;
    }
    return 0;
}
