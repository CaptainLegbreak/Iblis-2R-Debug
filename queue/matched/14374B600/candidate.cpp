// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14374B600;
struct Object_14374B600
{
    void* _unk0x00[2];
};

void sub_000000014375A630(void*, void*, unsigned char, void*);   // 0x000000014375A630
void* sub_0000000143768330(void*);   // 0x0000000143768330
int sub_000000014376BC70(void*);   // 0x000000014376BC70

// 0x000000014374B600
int sub_000000014374B600(void* pArg1, void* pArg2)
{
    Object_14374B600 tLocal1;
    sub_0000000143768330(&tLocal1);
    sub_000000014375A630(pArg1, pArg2, 0, &tLocal1);
    return sub_000000014376BC70(&tLocal1);
}
