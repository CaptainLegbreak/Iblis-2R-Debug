// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417414C0;
struct Object_1417414C0_1;
struct Object_1417414C0_2;
struct Object_1417414C0_3;
struct Object_1417414C0_4;
struct Object_1417414C0_5;
struct Object_1417414C0_6;
struct Object_1417414C0_7;
struct Object_1417414C0_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1417414C0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1417414C0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1417414C0_4
{
    char _unk0x00[0x4];
};
struct Object_1417414C0_3
{
    char _unk0x00[0x4];
};
struct Object_1417414C0_2
{
    void* _unk0x00[3];
};
struct Object_1417414C0_1
{
    void* _unk0x00[3];
};
struct Object_1417414C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141736C60(void*);   // 0x0000000141736C60
void* sub_000000014173A340(int, void*, void*);   // 0x000000014173A340
void* sub_000000014173E520(int, void*, void*);   // 0x000000014173E520
bool sub_00000001417432C0(void*, void*);   // 0x00000001417432C0
void* sub_000000014176ABC0(void*);   // 0x000000014176ABC0
void* sub_000000014176B500(void*);   // 0x000000014176B500
void* sub_0000000141776E50(void*);   // 0x0000000141776E50

// 0x00000001417414C0
void* sub_00000001417414C0(int nArg1, Object_1417414C0* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014176ABC0(&pArg2->n08);
    Object_1417414C0_1 tLocal2;
    Object_1417414C0_2 tLocal3;
    Object_1417414C0_3* pLocal4;
    Object_1417414C0_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_1417414C0_4*)sub_0000000140335550((void*)4, &((Object_1417414C0_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_1417414C0_4*)sub_0000000141736C60(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_1417414C0_3*)sub_0000000140335550((void*)4, &((Object_1417414C0_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_1417414C0_3*)sub_000000014176B500(pLocal1);
        break;
    case 3:
        return sub_00000001417432C0(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_000000014173A340 : (void*)sub_000000014173E520;
        ((Object_1417414C0_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_1417414C0_2*)sub_0000000141776E50(&tLocal2);
        *(Object_1417414C0_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
