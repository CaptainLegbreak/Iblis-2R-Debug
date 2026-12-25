// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141975400;
struct Object_141975400
{
    char _unk0x00[0xA0];
};

void sub_00000001414C3B50(void*);   // 0x00000001414C3B50
void* sub_0000000141975490(void*, void*);   // 0x0000000141975490
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141977320(void*, void*);   // 0x0000000141977320
void* sub_0000000141977380(void*);   // 0x0000000141977380

// 0x0000000141975400
void* sub_0000000141975400(void* pArg1, void* pArg2)
{
    Object_141975400 tLocal1;
    sub_0000000141977380(&tLocal1);
    sub_0000000141975490(pArg1, &tLocal1);
    sub_0000000141977320(pArg2, &tLocal1);
    sub_00000001414C3B50(&tLocal1);
    return pArg2;
}
