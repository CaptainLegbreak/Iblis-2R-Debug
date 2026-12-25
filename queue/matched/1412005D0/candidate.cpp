// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412005D0;
struct Object_1412005D0_1;
struct Object_1412005D0_2;
struct Object_1412005D0_3;
struct Object_1412005D0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1412005D0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1412005D0_1
{
    void* _unk0x00[3];
};
struct Object_1412005D0
{
    void* _unk0x00[4];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141210970(int, void*, void*);   // 0x0000000141210970
bool sub_000000014121D720(void*, void*);   // 0x000000014121D720
void* sub_0000000141296B90(void*);   // 0x0000000141296B90

// 0x00000001412005D0
void* sub_00000001412005D0(int nArg1, Object_1412005D0_2* pArg2, void* pArg3)
{
    Object_1412005D0 tLocal1;
    Object_1412005D0_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001412005D0 : (void*)sub_0000000141210970;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_1412005D0_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_000000014121D720(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_1412005D0_1*)sub_0000000141296B90(&tLocal1);
        *(Object_1412005D0_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
