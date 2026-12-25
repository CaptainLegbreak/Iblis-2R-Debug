// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141741A10;
struct Object_141741A10_1;
struct Object_141741A10_2;
struct Object_141741A10_3;
struct Object_141741A10_4;
struct Object_141741A10_5;
struct Object_141741A10_6;
struct Object_141741A10_7;
struct Object_141741A10_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141741A10_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141741A10_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141741A10_4
{
    char _unk0x00[0x4];
};
struct Object_141741A10_3
{
    char _unk0x00[0x4];
};
struct Object_141741A10_2
{
    void* _unk0x00[3];
};
struct Object_141741A10_1
{
    void* _unk0x00[3];
};
struct Object_141741A10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141736C70(void*);   // 0x0000000141736C70
void* sub_000000014173A910(int, void*, void*);   // 0x000000014173A910
void* sub_000000014173EAF0(int, void*, void*);   // 0x000000014173EAF0
bool sub_0000000141743380(void*, void*);   // 0x0000000141743380
void* sub_000000014176ABD0(void*);   // 0x000000014176ABD0
void* sub_000000014176B530(void*);   // 0x000000014176B530
void* sub_0000000141777090(void*);   // 0x0000000141777090

// 0x0000000141741A10
void* sub_0000000141741A10(int nArg1, Object_141741A10* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014176ABD0(&pArg2->n08);
    Object_141741A10_1 tLocal2;
    Object_141741A10_2 tLocal3;
    Object_141741A10_3* pLocal4;
    Object_141741A10_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_141741A10_4*)sub_0000000140335550((void*)4, &((Object_141741A10_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_141741A10_4*)sub_0000000141736C70(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_141741A10_3*)sub_0000000140335550((void*)4, &((Object_141741A10_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_141741A10_3*)sub_000000014176B530(pLocal1);
        break;
    case 3:
        return sub_0000000141743380(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_000000014173A910 : (void*)sub_000000014173EAF0;
        ((Object_141741A10_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141741A10_2*)sub_0000000141777090(&tLocal2);
        *(Object_141741A10_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
