// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D1FA40;
struct Object_142D1FA40_1;
struct Object_142D1FA40_2;
struct Object_142D1FA40_3;
struct Object_142D1FA40_4;
struct Object_142D1FA40_5;
struct Object_142D1FA40_6;
struct Object_142D1FA40_7;
struct Object_142D1FA40_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142D1FA40_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142D1FA40_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142D1FA40_4
{
    char _unk0x00[0x10];
};
struct Object_142D1FA40_3
{
    char _unk0x00[0x10];
};
struct Object_142D1FA40_2
{
    void* _unk0x00[3];
};
struct Object_142D1FA40_1
{
    void* _unk0x00[3];
};
struct Object_142D1FA40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000142D1E190(void*);   // 0x0000000142D1E190
void* sub_0000000142D1E840(int, void*, void*);   // 0x0000000142D1E840
void* sub_0000000142D1F3E0(int, void*, void*);   // 0x0000000142D1F3E0
bool sub_0000000142D20DC0(void*, void*);   // 0x0000000142D20DC0
void* sub_0000000142D2EC70(void*);   // 0x0000000142D2EC70
void* sub_0000000142D2EEE0(void*);   // 0x0000000142D2EEE0
void* sub_0000000142D342E0(void*);   // 0x0000000142D342E0

// 0x0000000142D1FA40
void* sub_0000000142D1FA40(int nArg1, Object_142D1FA40* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142D2EC70(&pArg2->n08);
    Object_142D1FA40_1 tLocal2;
    Object_142D1FA40_2 tLocal3;
    Object_142D1FA40_3* pLocal4;
    Object_142D1FA40_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_142D1FA40_4*)sub_0000000140335550((void*)16, &((Object_142D1FA40_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_142D1FA40_4*)sub_0000000142D1E190(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_142D1FA40_3*)sub_0000000140335550((void*)16, &((Object_142D1FA40_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_142D1FA40_3*)sub_0000000142D2EEE0(pLocal1);
        break;
    case 3:
        return sub_0000000142D20DC0(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000142D1E840 : (void*)sub_0000000142D1F3E0;
        ((Object_142D1FA40_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_142D1FA40_2*)sub_0000000142D342E0(&tLocal2);
        *(Object_142D1FA40_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
