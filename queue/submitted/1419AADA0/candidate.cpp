// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419AADA0;
struct Object_1419AADA0
{
    char _unk0x00[0x28];
};

void* sub_00000001419AA9E0(void*, void*);   // 0x00000001419AA9E0
void* sub_00000001419B11E0(void*);   // 0x00000001419B11E0
void sub_00000001419B4E70(void*);   // 0x00000001419B4E70
void sub_00000001419C54B0(void*, void*);   // 0x00000001419C54B0

// 0x00000001419AADA0
void* sub_00000001419AADA0(void* pArg1, void* pArg2)
{
    Object_1419AADA0 tLocal1;
    void* pLocal2 = sub_00000001419AA9E0(&tLocal1, *(void**)sub_00000001419B11E0(pArg2));
    sub_00000001419C54B0(pLocal2, pArg1);
    sub_00000001419B4E70(&tLocal1);
    return pArg1;
}
