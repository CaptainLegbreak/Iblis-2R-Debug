// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141204D80;
struct Object_141204D80_1;
struct Object_141204D80_2;
struct Object_141204D80_3;
struct Object_141204D80_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141204D80_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141204D80_1
{
    void* _unk0x00[3];
};
struct Object_141204D80
{
    void* _unk0x00[4];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141215120(int, void*, void*);   // 0x0000000141215120
bool sub_000000014121E060(void*, void*);   // 0x000000014121E060
void* sub_0000000141298750(void*);   // 0x0000000141298750

// 0x0000000141204D80
void* sub_0000000141204D80(int nArg1, Object_141204D80_2* pArg2, void* pArg3)
{
    Object_141204D80 tLocal1;
    Object_141204D80_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000141204D80 : (void*)sub_0000000141215120;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_141204D80_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_000000014121E060(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_141204D80_1*)sub_0000000141298750(&tLocal1);
        *(Object_141204D80_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
