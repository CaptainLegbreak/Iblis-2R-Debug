// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412191E0;
struct Object_1412191E0_1;
struct Object_1412191E0_2;
struct Object_1412191E0_3;
struct Object_1412191E0_4;
struct Object_1412191E0_5;
struct Object_1412191E0_6;
struct Object_1412191E0_7;
struct Object_1412191E0_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1412191E0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1412191E0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1412191E0_4
{
    char _unk0x00[0x8];
};
struct Object_1412191E0_3
{
    char _unk0x00[0x8];
};
struct Object_1412191E0_2
{
    void* _unk0x00[3];
};
struct Object_1412191E0_1
{
    void* _unk0x00[3];
};
struct Object_1412191E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001411E84D0(void*);   // 0x00000001411E84D0
void* sub_0000000141205D00(int, void*, void*);   // 0x0000000141205D00
void* sub_00000001412160A0(int, void*, void*);   // 0x00000001412160A0
bool sub_000000014121E250(void*, void*);   // 0x000000014121E250
void* sub_0000000141262A80(void*);   // 0x0000000141262A80
void* sub_0000000141265880(void*);   // 0x0000000141265880
void* sub_000000014129B810(void*);   // 0x000000014129B810

// 0x00000001412191E0
void* sub_00000001412191E0(int nArg1, Object_1412191E0* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141262A80(&pArg2->n08);
    Object_1412191E0_1 tLocal2;
    Object_1412191E0_2 tLocal3;
    Object_1412191E0_3* pLocal4;
    Object_1412191E0_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_1412191E0_4*)sub_0000000140335550((void*)8, &((Object_1412191E0_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_1412191E0_4*)sub_00000001411E84D0(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_1412191E0_3*)sub_0000000140335550((void*)8, &((Object_1412191E0_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_1412191E0_3*)sub_0000000141265880(pLocal1);
        break;
    case 3:
        return sub_000000014121E250(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000141205D00 : (void*)sub_00000001412160A0;
        ((Object_1412191E0_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_1412191E0_2*)sub_000000014129B810(&tLocal2);
        *(Object_1412191E0_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
