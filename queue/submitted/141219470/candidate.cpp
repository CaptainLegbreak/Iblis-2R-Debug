// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141219470;
struct Object_141219470_1;
struct Object_141219470_2;
struct Object_141219470_3;
struct Object_141219470_4;
struct Object_141219470_5;
struct Object_141219470_6;
struct Object_141219470_7;
struct Object_141219470_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141219470_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141219470_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141219470_4
{
    char _unk0x00[0xC];
};
struct Object_141219470_3
{
    char _unk0x00[0xC];
};
struct Object_141219470_2
{
    void* _unk0x00[3];
};
struct Object_141219470_1
{
    void* _unk0x00[3];
};
struct Object_141219470
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001411E84E0(void*);   // 0x00000001411E84E0
void* sub_0000000141205EF0(int, void*, void*);   // 0x0000000141205EF0
void* sub_0000000141216290(int, void*, void*);   // 0x0000000141216290
bool sub_000000014121E280(void*, void*);   // 0x000000014121E280
void* sub_0000000141262A90(void*);   // 0x0000000141262A90
void* sub_0000000141265890(void*);   // 0x0000000141265890
void* sub_000000014129B8D0(void*);   // 0x000000014129B8D0

// 0x0000000141219470
void* sub_0000000141219470(int nArg1, Object_141219470* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141262A90(&pArg2->n08);
    Object_141219470_1 tLocal2;
    Object_141219470_2 tLocal3;
    Object_141219470_3* pLocal4;
    Object_141219470_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_141219470_4*)sub_0000000140335550((void*)12, &((Object_141219470_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_141219470_4*)sub_00000001411E84E0(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_141219470_3*)sub_0000000140335550((void*)12, &((Object_141219470_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_141219470_3*)sub_0000000141265890(pLocal1);
        break;
    case 3:
        return sub_000000014121E280(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000141205EF0 : (void*)sub_0000000141216290;
        ((Object_141219470_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141219470_2*)sub_000000014129B8D0(&tLocal2);
        *(Object_141219470_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
