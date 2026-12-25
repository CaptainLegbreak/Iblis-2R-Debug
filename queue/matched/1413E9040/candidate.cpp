// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413E9040;
struct Object_1413E9040
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_00000001406ED0F0(void*);   // 0x00000001406ED0F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001412384D0(void*, void*);   // 0x00000001412384D0

// 0x00000001413E9040
int sub_00000001413E9040(Object_1413E9040* pArg1)
{
    void* pLocal1 = &pArg1->n40;
    int nLocal2 = (int)sub_00000001406ED0F0(&pArg1->n40);
    return *(int*)sub_00000001412384D0(pLocal1, &nLocal2);
}
