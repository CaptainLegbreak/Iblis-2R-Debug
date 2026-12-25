// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141219700;
struct Object_141219700_1;
struct Object_141219700_2;
struct Object_141219700_3;
struct Object_141219700_4;
struct Object_141219700_5;
struct Object_141219700_6;
struct Object_141219700_7;
struct Object_141219700_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141219700_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141219700_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141219700_4
{
    char _unk0x00[0x10];
};
struct Object_141219700_3
{
    char _unk0x00[0x10];
};
struct Object_141219700_2
{
    void* _unk0x00[3];
};
struct Object_141219700_1
{
    void* _unk0x00[3];
};
struct Object_141219700
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001411E84F0(void*);   // 0x00000001411E84F0
void* sub_00000001412060E0(int, void*, void*);   // 0x00000001412060E0
void* sub_0000000141216480(int, void*, void*);   // 0x0000000141216480
bool sub_000000014121E2B0(void*, void*);   // 0x000000014121E2B0
void* sub_0000000141262AA0(void*);   // 0x0000000141262AA0
void* sub_00000001412658A0(void*);   // 0x00000001412658A0
void* sub_000000014129B990(void*);   // 0x000000014129B990

// 0x0000000141219700
void* sub_0000000141219700(int nArg1, Object_141219700* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141262AA0(&pArg2->n08);
    Object_141219700_1 tLocal2;
    Object_141219700_2 tLocal3;
    Object_141219700_3* pLocal4;
    Object_141219700_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_141219700_4*)sub_0000000140335550((void*)16, &((Object_141219700_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_141219700_4*)sub_00000001411E84F0(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_141219700_3*)sub_0000000140335550((void*)16, &((Object_141219700_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_141219700_3*)sub_00000001412658A0(pLocal1);
        break;
    case 3:
        return sub_000000014121E2B0(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001412060E0 : (void*)sub_0000000141216480;
        ((Object_141219700_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141219700_2*)sub_000000014129B990(&tLocal2);
        *(Object_141219700_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
