// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411FEE90;
struct Object_1411FEE90_1;
struct Object_1411FEE90_2;
struct Object_1411FEE90_3;
struct Object_1411FEE90_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1411FEE90_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1411FEE90_1
{
    void* _unk0x00[3];
};
struct Object_1411FEE90
{
    void* _unk0x00[4];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_000000014120F230(int, void*, void*);   // 0x000000014120F230
bool sub_000000014121D420(void*, void*);   // 0x000000014121D420
void* sub_0000000141296290(void*);   // 0x0000000141296290

// 0x00000001411FEE90
void* sub_00000001411FEE90(int nArg1, Object_1411FEE90_2* pArg2, void* pArg3)
{
    Object_1411FEE90 tLocal1;
    Object_1411FEE90_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001411FEE90 : (void*)sub_000000014120F230;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_1411FEE90_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_000000014121D420(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_1411FEE90_1*)sub_0000000141296290(&tLocal1);
        *(Object_1411FEE90_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
