// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141742220;
struct Object_141742220_1;
struct Object_141742220_2;
struct Object_141742220_3;
struct Object_141742220_4;
struct Object_141742220_5;
struct Object_141742220_6;
struct Object_141742220_7;
struct Object_141742220_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141742220_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141742220_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141742220_4
{
    char _unk0x00[0x8];
};
struct Object_141742220_3
{
    char _unk0x00[0x8];
};
struct Object_141742220_2
{
    void* _unk0x00[3];
};
struct Object_141742220_1
{
    void* _unk0x00[3];
};
struct Object_141742220
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141736C90(void*);   // 0x0000000141736C90
void* sub_000000014173B2C0(int, void*, void*);   // 0x000000014173B2C0
void* sub_000000014173F4A0(int, void*, void*);   // 0x000000014173F4A0
bool sub_00000001417434C0(void*, void*);   // 0x00000001417434C0
void* sub_000000014176ABF0(void*);   // 0x000000014176ABF0
void* sub_000000014176B550(void*);   // 0x000000014176B550
void* sub_0000000141777210(void*);   // 0x0000000141777210

// 0x0000000141742220
void* sub_0000000141742220(int nArg1, Object_141742220* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014176ABF0(&pArg2->n08);
    Object_141742220_1 tLocal2;
    Object_141742220_2 tLocal3;
    Object_141742220_3* pLocal4;
    Object_141742220_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_141742220_4*)sub_0000000140335550((void*)8, &((Object_141742220_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_141742220_4*)sub_0000000141736C90(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_141742220_3*)sub_0000000140335550((void*)8, &((Object_141742220_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_141742220_3*)sub_000000014176B550(pLocal1);
        break;
    case 3:
        return sub_00000001417434C0(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_000000014173B2C0 : (void*)sub_000000014173F4A0;
        ((Object_141742220_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141742220_2*)sub_0000000141777210(&tLocal2);
        *(Object_141742220_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
