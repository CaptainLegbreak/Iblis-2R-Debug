// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141741F60;
struct Object_141741F60_1;
struct Object_141741F60_2;
struct Object_141741F60_3;
struct Object_141741F60_4;
struct Object_141741F60_5;
struct Object_141741F60_6;
struct Object_141741F60_7;
struct Object_141741F60_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141741F60_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141741F60_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141741F60_4
{
    char _unk0x00[0xC];
};
struct Object_141741F60_3
{
    char _unk0x00[0xC];
};
struct Object_141741F60_2
{
    void* _unk0x00[3];
};
struct Object_141741F60_1
{
    void* _unk0x00[3];
};
struct Object_141741F60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001410F1320(void*);   // 0x00000001410F1320
void* sub_00000001410FF0D0(void*);   // 0x00000001410FF0D0
void* sub_0000000141736C80(void*);   // 0x0000000141736C80
void* sub_000000014173AEE0(int, void*, void*);   // 0x000000014173AEE0
void* sub_000000014173F0C0(int, void*, void*);   // 0x000000014173F0C0
bool sub_0000000141743440(void*, void*);   // 0x0000000141743440
void* sub_000000014176ABE0(void*);   // 0x000000014176ABE0

// 0x0000000141741F60
void* sub_0000000141741F60(int nArg1, Object_141741F60* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014176ABE0(&pArg2->n08);
    Object_141741F60_1 tLocal2;
    Object_141741F60_2 tLocal3;
    Object_141741F60_3* pLocal4;
    Object_141741F60_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_141741F60_4*)sub_0000000140335550((void*)12, &((Object_141741F60_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_141741F60_4*)sub_0000000141736C80(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_141741F60_3*)sub_0000000140335550((void*)12, &((Object_141741F60_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_141741F60_3*)sub_00000001410F1320(pLocal1);
        break;
    case 3:
        return sub_0000000141743440(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_000000014173AEE0 : (void*)sub_000000014173F0C0;
        ((Object_141741F60_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141741F60_2*)sub_00000001410FF0D0(&tLocal2);
        *(Object_141741F60_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
