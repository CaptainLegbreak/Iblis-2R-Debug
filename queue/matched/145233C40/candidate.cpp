// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145233C40;
struct Object_145233C40_1;
struct Object_145233C40_2;
struct Object_145233C40_2
{
    char _unk0x00[0x38];
};
struct Object_145233C40_1
{
    char _unk0x00[0x28];
};
struct Object_145233C40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F0];
    unsigned char n301;                     // 0x301
};

void* sub_00000001452382E0(void*, void*);   // 0x00000001452382E0
void* sub_0000000145247270(void*, void*);   // 0x0000000145247270
void* sub_000000014524CB60(void*);   // 0x000000014524CB60
void sub_000000014524ED70(void*);   // 0x000000014524ED70
void sub_000000014524F300(void*);   // 0x000000014524F300
void sub_00000001455510B0(void*, void*, void*);   // 0x00000001455510B0

// 0x0000000145233C40
void sub_0000000145233C40(Object_145233C40* pArg1)
{
    if (!pArg1->n301)
        return;
    Object_145233C40_1 tLocal1;
    void* pLocal2;
    sub_00000001452382E0(&tLocal1, *(void**)sub_0000000145247270(&pLocal2, pArg1));
    Object_145233C40_2 tLocal3 = {};
    sub_000000014524CB60(&tLocal3);
    void* pLocal4 = &pArg1->n10;
    sub_00000001455510B0(pLocal4, &tLocal3, &tLocal1);
    sub_000000014524F300(&tLocal3);
    sub_000000014524ED70(&tLocal1);
}
