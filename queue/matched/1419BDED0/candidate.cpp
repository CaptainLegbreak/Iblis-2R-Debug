// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BDED0;
struct Object_1419BDED0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_00000001419BA3E0(void*);   // 0x00000001419BA3E0
void sub_00000001419BCF70(void*);   // 0x00000001419BCF70
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419BE910(void*, void*);   // 0x00000001419BE910
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419BDED0
void* sub_00000001419BDED0(Object_1419BDED0* pArg1)
{
    void* pLocal1 = sub_00000001419BA3E0(&pArg1->n50);
    sub_00000001419BCF70(pArg1);
    void* pLocal2 = &pArg1->n50;
    return sub_00000001419BE910(pLocal2, pLocal1);
}
