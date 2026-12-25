// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D1FF80;
struct Object_142D1FF80_1;
struct Object_142D1FF80_2;
struct Object_142D1FF80_3;
struct Object_142D1FF80_4;
struct Object_142D1FF80_5;
struct Object_142D1FF80_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142D1FF80_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142D1FF80_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142D1FF80_2
{
    void* _unk0x00[3];
};
struct Object_142D1FF80_1
{
    void* _unk0x00[3];
};
struct Object_142D1FF80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000142D1E1A0(void*);   // 0x0000000142D1E1A0
void* sub_0000000142D1EC20(int, void*, void*);   // 0x0000000142D1EC20
void* sub_0000000142D1F7C0(int, void*, void*);   // 0x0000000142D1F7C0
bool sub_0000000142D20E30(void*, void*);   // 0x0000000142D20E30
void* sub_0000000142D2EC80(void*);   // 0x0000000142D2EC80
void* sub_0000000142D2EFC0(void*);   // 0x0000000142D2EFC0
void* sub_0000000142D34460(void*);   // 0x0000000142D34460

// 0x0000000142D1FF80
void* sub_0000000142D1FF80(int nArg1, Object_142D1FF80* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142D2EC80(&pArg2->n08);
    Object_142D1FF80_1 tLocal2;
    Object_142D1FF80_2 tLocal3;
    int* pLocal4;
    int* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (int*)sub_0000000140335550((void*)4, &((Object_142D1FF80_3*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(int*)sub_0000000142D1E1A0(pLocal1);
        break;
    case 1:
        pLocal4 = (int*)sub_0000000140335550((void*)4, &((Object_142D1FF80_4*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(int*)sub_0000000142D2EFC0(pLocal1);
        break;
    case 3:
        return sub_0000000142D20E30(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000142D1EC20 : (void*)sub_0000000142D1F7C0;
        ((Object_142D1FF80_5*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_142D1FF80_2*)sub_0000000142D34460(&tLocal2);
        *(Object_142D1FF80_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
