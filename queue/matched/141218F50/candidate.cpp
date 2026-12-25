// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141218F50;
struct Object_141218F50_1;
struct Object_141218F50_2;
struct Object_141218F50_3;
struct Object_141218F50_4;
struct Object_141218F50_5;
struct Object_141218F50_6;
struct Object_141218F50_7;
struct Object_141218F50_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141218F50_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141218F50_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141218F50_4
{
    char _unk0x00[0x10];
};
struct Object_141218F50_3
{
    char _unk0x00[0x10];
};
struct Object_141218F50_2
{
    void* _unk0x00[3];
};
struct Object_141218F50_1
{
    void* _unk0x00[3];
};
struct Object_141218F50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001411E84C0(void*);   // 0x00000001411E84C0
void* sub_0000000141205B10(int, void*, void*);   // 0x0000000141205B10
void sub_0000000141215EB0(int, void*, void*);   // 0x0000000141215EB0
bool sub_000000014121E220(void*, void*);   // 0x000000014121E220
void* sub_0000000141262A70(void*);   // 0x0000000141262A70
void* sub_0000000141265870(void*);   // 0x0000000141265870
void* sub_000000014129B750(void*);   // 0x000000014129B750

// 0x0000000141218F50
void* sub_0000000141218F50(int nArg1, Object_141218F50* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141262A70(&pArg2->n08);
    Object_141218F50_1 tLocal2;
    Object_141218F50_2 tLocal3;
    Object_141218F50_3* pLocal4;
    Object_141218F50_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_141218F50_4*)sub_0000000140335550((void*)16, &((Object_141218F50_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_141218F50_4*)sub_00000001411E84C0(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_141218F50_3*)sub_0000000140335550((void*)16, &((Object_141218F50_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_141218F50_3*)sub_0000000141265870(pLocal1);
        break;
    case 3:
        return sub_000000014121E220(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000141205B10 : (void*)sub_0000000141215EB0;
        ((Object_141218F50_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141218F50_2*)sub_000000014129B750(&tLocal2);
        *(Object_141218F50_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
