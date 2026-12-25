// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411FC200;
struct Object_1411FC200_1;
struct Object_1411FC200_2;
struct Object_1411FC200_3;
struct Object_1411FC200_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1411FC200_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1411FC200_1
{
    void* _unk0x00[3];
};
struct Object_1411FC200
{
    void* _unk0x00[4];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_000000014120C5A0(int, void*, void*);   // 0x000000014120C5A0
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014121CE60(void*, void*);   // 0x000000014121CE60
void* sub_0000000141295150(void*);   // 0x0000000141295150

// 0x00000001411FC200
void* sub_00000001411FC200(int nArg1, Object_1411FC200_2* pArg2, void* pArg3)
{
    Object_1411FC200 tLocal1;
    Object_1411FC200_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001411FC200 : (void*)sub_000000014120C5A0;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_1411FC200_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_000000014121CE60(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_1411FC200_1*)sub_0000000141295150(&tLocal1);
        *(Object_1411FC200_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
