// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CBF80;
struct Object_1457CBF80
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void* sub_00000001457D01D0(void*);   // 0x00000001457D01D0
void* sub_00000001457FE390(void*);   // 0x00000001457FE390

// 0x00000001457CBF80
void* sub_00000001457CBF80(Object_1457CBF80* pArg1)
{
    return sub_00000001457FE390(sub_00000001457D01D0(&pArg1->n60));
}
