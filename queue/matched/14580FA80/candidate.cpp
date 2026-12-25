// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580FA80;
struct Object_14580FA80_1;
struct Object_14580FA80_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14580FA80
{
    void* _unk0x00[5];
};

void sub_00000001457D8920(void*);   // 0x00000001457D8920
void* sub_000000014580FF90(void*);   // 0x000000014580FF90
void sub_0000000145811730(void*, void*);   // 0x0000000145811730

// 0x000000014580FA80
void sub_000000014580FA80(Object_14580FA80_1* pArg1)
{
    Object_14580FA80 tLocal1;
    sub_000000014580FF90(&tLocal1);
    void* pLocal2 = &pArg1->n08;
    sub_0000000145811730(pLocal2, &tLocal1);
    sub_00000001457D8920(&tLocal1);
}
