// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141505440;
struct Object_141505440_1;
struct Object_141505440_2;
struct Object_141505440_3;
struct Object_141505440_4;
struct Object_141505440_5;
struct Object_141505440_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141505440_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141505440_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141505440_2
{
    void* _unk0x00[3];
};
struct Object_141505440_1
{
    void* _unk0x00[3];
};
struct Object_141505440
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001414FEBA0(void*);   // 0x00000001414FEBA0
void* sub_00000001414FFF00(int, void*, void*);   // 0x00000001414FFF00
void* sub_00000001415029A0(int, void*, void*);   // 0x00000001415029A0
bool sub_0000000141507350(void*, void*);   // 0x0000000141507350
void* sub_000000014151E9E0(void*);   // 0x000000014151E9E0
void* sub_000000014151EE70(void*);   // 0x000000014151EE70
void* sub_0000000141525DD0(void*);   // 0x0000000141525DD0

// 0x0000000141505440
void* sub_0000000141505440(int nArg1, Object_141505440* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014151E9E0(&pArg2->n08);
    Object_141505440_1 tLocal2;
    Object_141505440_2 tLocal3;
    void** pLocal4;
    void** pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (void**)sub_0000000140335550((void*)8, &((Object_141505440_3*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(void**)sub_00000001414FEBA0(pLocal1);
        break;
    case 1:
        pLocal4 = (void**)sub_0000000140335550((void*)8, &((Object_141505440_4*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(void**)sub_000000014151EE70(pLocal1);
        break;
    case 3:
        return sub_0000000141507350(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001414FFF00 : (void*)sub_00000001415029A0;
        ((Object_141505440_5*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141505440_2*)sub_0000000141525DD0(&tLocal2);
        *(Object_141505440_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
