// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CBF10;
struct Object_1457CBF10
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
};

bool sub_00000001457B3C50(void*);   // 0x00000001457B3C50
void* sub_00000001457D0130(void*);   // 0x00000001457D0130
void* sub_00000001457D01D0(void*);   // 0x00000001457D01D0
bool sub_00000001457D0840(void*);   // 0x00000001457D0840

// 0x00000001457CBF10
bool sub_00000001457CBF10(Object_1457CBF10* pArg1)
{
    return !sub_00000001457D0840(sub_00000001457D0130(&pArg1->n50)) || !sub_00000001457B3C50(sub_00000001457D01D0(&pArg1->n60));
}
