// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141741240;
struct Object_141741240_1;
struct Object_141741240_2;
struct Object_141741240_3;
struct Object_141741240_4;
struct Object_141741240_5;
struct Object_141741240_6;
struct Object_141741240_7;
struct Object_141741240_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141741240_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141741240_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141741240_4
{
    char _unk0x00[0x4];
};
struct Object_141741240_3
{
    char _unk0x00[0x4];
};
struct Object_141741240_2
{
    void* _unk0x00[3];
};
struct Object_141741240_1
{
    void* _unk0x00[3];
};
struct Object_141741240
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141265610(void*);   // 0x0000000141265610
void* sub_0000000141299D10(void*);   // 0x0000000141299D10
void* sub_0000000141736C50(void*);   // 0x0000000141736C50
void* sub_000000014173A150(int, void*, void*);   // 0x000000014173A150
void* sub_000000014173E330(int, void*, void*);   // 0x000000014173E330
bool sub_0000000141743280(void*, void*);   // 0x0000000141743280
void* sub_000000014176ABB0(void*);   // 0x000000014176ABB0

// 0x0000000141741240
void* sub_0000000141741240(int nArg1, Object_141741240* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014176ABB0(&pArg2->n08);
    Object_141741240_1 tLocal2;
    Object_141741240_2 tLocal3;
    Object_141741240_3* pLocal4;
    Object_141741240_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_141741240_4*)sub_0000000140335550((void*)4, &((Object_141741240_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_141741240_4*)sub_0000000141736C50(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_141741240_3*)sub_0000000140335550((void*)4, &((Object_141741240_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_141741240_3*)sub_0000000141265610(pLocal1);
        break;
    case 3:
        return sub_0000000141743280(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_000000014173A150 : (void*)sub_000000014173E330;
        ((Object_141741240_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141741240_2*)sub_0000000141299D10(&tLocal2);
        *(Object_141741240_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
