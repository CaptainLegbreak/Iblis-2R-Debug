// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141196DE0;
struct Object_141196DE0_1;
struct Object_141196DE0_2;
struct Object_141196DE0_1
{
    char _unk0x00[0x10];
};
struct Object_141196DE0_2
{
    Object_141196DE0_1 t00;                 // 0x00
};
struct Object_141196DE0
{
    Object_141196DE0_1 t00;                 // 0x00
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0
void* sub_0000000141196C90(void*, void*, void*);   // 0x0000000141196C90
void* sub_000000014124EA50(void*);   // 0x000000014124EA50
void* sub_000000014124EAF0(void*);   // 0x000000014124EAF0

// 0x0000000141196DE0
void* sub_0000000141196DE0(Object_141196DE0* pArg1, Object_141196DE0_2* pArg2, void* pArg3, void* pArg4)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_000000014124EAF0(pArg3);
    void* pLocal3 = sub_000000014124EA50(pArg3);
    sub_0000000141196C90(pLocal1, pLocal2, pLocal3);
    void* pLocal4 = &pArg1->n30;
    sub_0000000140675ED0(pLocal4, pArg4);
    return pArg1;
}
