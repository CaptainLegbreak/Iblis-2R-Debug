// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C0BB70;
struct Object_142C0BB70_1;
struct Object_142C0BB70_2;
struct Object_142C0BB70_3;
struct Object_142C0BB70_4;
struct Object_142C0BB70_5;
struct Object_142C0BB70_6;
struct Object_142C0BB70_7;
struct Object_142C0BB70_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142C0BB70_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142C0BB70_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142C0BB70_4
{
    char _unk0x00[0x10];
};
struct Object_142C0BB70_3
{
    char _unk0x00[0x10];
};
struct Object_142C0BB70_2
{
    void* _unk0x00[3];
};
struct Object_142C0BB70_1
{
    void* _unk0x00[3];
};
struct Object_142C0BB70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001410F1230(void*);   // 0x00000001410F1230
void* sub_00000001410FEC50(void*);   // 0x00000001410FEC50
void* sub_0000000142C02100(void*);   // 0x0000000142C02100
void* sub_0000000142C04E70(int, void*, void*);   // 0x0000000142C04E70
void* sub_0000000142C08A80(int, void*, void*);   // 0x0000000142C08A80
bool sub_0000000142C0F870(void*, void*);   // 0x0000000142C0F870
void* sub_0000000142C57BF0(void*);   // 0x0000000142C57BF0

// 0x0000000142C0BB70
void* sub_0000000142C0BB70(int nArg1, Object_142C0BB70* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142C57BF0(&pArg2->n08);
    Object_142C0BB70_1 tLocal2;
    Object_142C0BB70_2 tLocal3;
    Object_142C0BB70_3* pLocal4;
    Object_142C0BB70_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_142C0BB70_4*)sub_0000000140335550((void*)16, &((Object_142C0BB70_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_142C0BB70_4*)sub_0000000142C02100(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_142C0BB70_3*)sub_0000000140335550((void*)16, &((Object_142C0BB70_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_142C0BB70_3*)sub_00000001410F1230(pLocal1);
        break;
    case 3:
        return sub_0000000142C0F870(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000142C04E70 : (void*)sub_0000000142C08A80;
        ((Object_142C0BB70_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_142C0BB70_2*)sub_00000001410FEC50(&tLocal2);
        *(Object_142C0BB70_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
