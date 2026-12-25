// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413FB690;
struct Object_1413FB690
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void sub_00000001413FB650(void*, void*);   // 0x00000001413FB650
void sub_00000001413FC460(void*, void*);   // 0x00000001413FC460

// 0x00000001413FB690
void sub_00000001413FB690(void* pArg1, void* pArg2)
{
    sub_00000001413FB650(pArg1, pArg2);
    void* pLocal1 = &((Object_1413FB690*)pArg1)->n48;
    sub_00000001413FC460(pLocal1, pArg2);
}
