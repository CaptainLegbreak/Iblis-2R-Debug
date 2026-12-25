// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141506110;
struct Object_141506110_1;
struct Object_141506110_2;
struct Object_141506110_3;
struct Object_141506110_4;
struct Object_141506110_5;
struct Object_141506110_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141506110_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141506110_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141506110_2
{
    void* _unk0x00[3];
};
struct Object_141506110_1
{
    void* _unk0x00[3];
};
struct Object_141506110
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001414FEBF0(void*);   // 0x00000001414FEBF0
void* sub_00000001415008B0(int, void*, void*);   // 0x00000001415008B0
void* sub_0000000141503350(int, void*, void*);   // 0x0000000141503350
bool sub_00000001415074E0(void*, void*);   // 0x00000001415074E0
void* sub_000000014151EA30(void*);   // 0x000000014151EA30
void* sub_000000014151EEC0(void*);   // 0x000000014151EEC0
void* sub_0000000141526190(void*);   // 0x0000000141526190

// 0x0000000141506110
void* sub_0000000141506110(int nArg1, Object_141506110* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014151EA30(&pArg2->n08);
    Object_141506110_1 tLocal2;
    Object_141506110_2 tLocal3;
    void** pLocal4;
    void** pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (void**)sub_0000000140335550((void*)8, &((Object_141506110_3*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(void**)sub_00000001414FEBF0(pLocal1);
        break;
    case 1:
        pLocal4 = (void**)sub_0000000140335550((void*)8, &((Object_141506110_4*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(void**)sub_000000014151EEC0(pLocal1);
        break;
    case 3:
        return sub_00000001415074E0(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001415008B0 : (void*)sub_0000000141503350;
        ((Object_141506110_5*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141506110_2*)sub_0000000141526190(&tLocal2);
        *(Object_141506110_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
