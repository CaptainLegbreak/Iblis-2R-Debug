// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412001F0;
struct Object_1412001F0_1;
struct Object_1412001F0_2;
struct Object_1412001F0_3;
struct Object_1412001F0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1412001F0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1412001F0_1
{
    void* _unk0x00[3];
};
struct Object_1412001F0
{
    void* _unk0x00[4];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141210590(int, void*, void*);   // 0x0000000141210590
bool sub_000000014121D6A0(void*, void*);   // 0x000000014121D6A0
void* sub_0000000141296A10(void*);   // 0x0000000141296A10

// 0x00000001412001F0
void* sub_00000001412001F0(int nArg1, Object_1412001F0_2* pArg2, void* pArg3)
{
    Object_1412001F0 tLocal1;
    Object_1412001F0_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001412001F0 : (void*)sub_0000000141210590;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_1412001F0_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_000000014121D6A0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_1412001F0_1*)sub_0000000141296A10(&tLocal1);
        *(Object_1412001F0_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
