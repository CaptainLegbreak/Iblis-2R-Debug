// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141742540;
struct Object_141742540_1;
struct Object_141742540_2;
struct Object_141742540_3;
struct Object_141742540_4;
struct Object_141742540_5;
struct Object_141742540_6;
struct Object_141742540_7;
struct Object_141742540_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141742540_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141742540_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141742540_4
{
    char _unk0x00[0x8];
};
struct Object_141742540_3
{
    char _unk0x00[0x8];
};
struct Object_141742540_2
{
    void* _unk0x00[3];
};
struct Object_141742540_1
{
    void* _unk0x00[3];
};
struct Object_141742540
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_000000014105C490(void*);   // 0x000000014105C490
void* sub_0000000141060150(void*);   // 0x0000000141060150
void* sub_0000000141736D50(void*);   // 0x0000000141736D50
void* sub_000000014173BA80(int, void*, void*);   // 0x000000014173BA80
void* sub_000000014173FC60(int, void*, void*);   // 0x000000014173FC60
bool sub_00000001417435B0(void*, void*);   // 0x00000001417435B0
void* sub_000000014176AC00(void*);   // 0x000000014176AC00

// 0x0000000141742540
void* sub_0000000141742540(int nArg1, Object_141742540* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014176AC00(&pArg2->n08);
    Object_141742540_1 tLocal2;
    Object_141742540_2 tLocal3;
    Object_141742540_3* pLocal4;
    Object_141742540_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_141742540_4*)sub_0000000140335550((void*)8, &((Object_141742540_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_141742540_4*)sub_0000000141736D50(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_141742540_3*)sub_0000000140335550((void*)8, &((Object_141742540_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_141742540_3*)sub_000000014105C490(pLocal1);
        break;
    case 3:
        return sub_00000001417435B0(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_000000014173BA80 : (void*)sub_000000014173FC60;
        ((Object_141742540_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141742540_2*)sub_0000000141060150(&tLocal2);
        *(Object_141742540_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
