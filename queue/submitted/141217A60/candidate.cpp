// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141217A60;
struct Object_141217A60_1;
struct Object_141217A60_2;
struct Object_141217A60_3;
struct Object_141217A60_4;
struct Object_141217A60_5;
struct Object_141217A60_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141217A60_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141217A60_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141217A60_2
{
    void* _unk0x00[3];
};
struct Object_141217A60_1
{
    void* _unk0x00[3];
};
struct Object_141217A60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001411E8490(void*);   // 0x00000001411E8490
void* sub_00000001411F7290(int, void*, void*);   // 0x00000001411F7290
void* sub_0000000141207630(int, void*, void*);   // 0x0000000141207630
bool sub_000000014121C410(void*, void*);   // 0x000000014121C410
void* sub_0000000141262A50(void*);   // 0x0000000141262A50
void* sub_0000000141265270(void*);   // 0x0000000141265270
void* sub_0000000141291190(void*);   // 0x0000000141291190

// 0x0000000141217A60
void* sub_0000000141217A60(int nArg1, Object_141217A60* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141262A50(&pArg2->n08);
    Object_141217A60_1 tLocal2;
    Object_141217A60_2 tLocal3;
    int* pLocal4;
    int* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (int*)sub_0000000140335550((void*)4, &((Object_141217A60_3*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(int*)sub_00000001411E8490(pLocal1);
        break;
    case 1:
        pLocal4 = (int*)sub_0000000140335550((void*)4, &((Object_141217A60_4*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(int*)sub_0000000141265270(pLocal1);
        break;
    case 3:
        return sub_000000014121C410(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001411F7290 : (void*)sub_0000000141207630;
        ((Object_141217A60_5*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141217A60_2*)sub_0000000141291190(&tLocal2);
        *(Object_141217A60_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
