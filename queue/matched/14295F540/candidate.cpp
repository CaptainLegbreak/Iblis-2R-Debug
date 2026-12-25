// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14295F540;
struct Object_14295F540_1;
struct Object_14295F540_2;
struct Object_14295F540_3;
struct Object_14295F540_1
{
    char _unk0x00[0x10];
};
struct Object_14295F540_2
{
    char _unk0x00[0x258];
    Object_14295F540_1 t258;                // 0x258
    char _unk0x268[0x48];
    Object_14295F540_3* p2B0;               // 0x2B0
};
struct Object_14295F540
{
    void* _unk0x00[2];
};
struct Object_14295F540_3
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    Object_14295F540* p68;                  // 0x68
    char _unk0x70[0x20];
    Object_14295F540 t90;                   // 0x90
};

void* sub_000000014298CF50(void*, void*);   // 0x000000014298CF50

// 0x000000014295F540
void sub_000000014295F540(Object_14295F540_2* pArg1, Object_14295F540_1* pArg2)
{
    Object_14295F540 tLocal1;
    sub_000000014298CF50(pArg2, &tLocal1);
    pArg1->t258 = *pArg2;
    pArg1->p2B0->t90 = tLocal1;
    pArg1->p2B0->p68[pArg1->p2B0->n60 - 1] = tLocal1;
}
