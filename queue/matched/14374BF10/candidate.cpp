// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14374BF10;
struct Object_14374BF10_1;
struct Object_14374BF10_1
{
    void* _unk0x00[4];
};
struct Object_14374BF10
{
    void* _unk0x00[7];
};

char sub_000000014374DD90(void*);   // 0x000000014374DD90
void sub_000000014374FAE0(void*, void*);   // 0x000000014374FAE0
void sub_000000014374FB40(void*, void*, void*);   // 0x000000014374FB40
void* sub_00000001437685E0(void*, unsigned short, int);   // 0x00000001437685E0
void* sub_0000000143768C90(void*, void*, void*);   // 0x0000000143768C90
int sub_000000014376C020(void*);   // 0x000000014376C020

// 0x000000014374BF10
int sub_000000014374BF10(void* pArg1, void* pArg2, void* pArg3, unsigned short nArg4)
{
    Object_14374BF10 tLocal1;
    sub_00000001437685E0(&tLocal1, sub_000000014374DD90(pArg3), 3);
    sub_000000014374FAE0(&tLocal1, pArg3);
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)nArg4;
    Object_14374BF10_1 tLocal3;
    sub_0000000143768C90(&tLocal3, pArg1, pArg2);
    sub_000000014374FB40(&tLocal1, pLocal2, &tLocal3);
    return sub_000000014376C020(&tLocal3);
}
