// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14374DB10;
struct Object_14374DB10
{
    void* _unk0x00[4];
};

void sub_000000014375A630(void*, void*, unsigned char, void*);   // 0x000000014375A630
void* sub_00000001437681B0(void*, void*);   // 0x00000001437681B0
int sub_000000014376BBF0(void*);   // 0x000000014376BBF0

// 0x000000014374DB10
int sub_000000014374DB10(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14374DB10 tLocal1;
    sub_00000001437681B0(&tLocal1, pArg1);
    sub_000000014375A630(pArg2, pArg3, 1, &tLocal1);
    return sub_000000014376BBF0(&tLocal1);
}
