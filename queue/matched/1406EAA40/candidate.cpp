// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EAA40;
struct Object_1406EAA40
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_00000001406E4670(void*, void*, void*);   // 0x00000001406E4670
void* sub_00000001406ED0F0(void*);   // 0x00000001406ED0F0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406EAA40
void* sub_00000001406EAA40(Object_1406EAA40* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406ED0F0(&pArg1->n28);
    sub_00000001406E4670(pArg2, &pArg1->n28, pLocal1);
    return pArg2;
}
