// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C0B0F0;
struct Object_142C0B0F0_1;
struct Object_142C0B0F0_2;
struct Object_142C0B0F0_3;
struct Object_142C0B0F0_4;
struct Object_142C0B0F0_5;
struct Object_142C0B0F0_6;
struct Object_142C0B0F0_7;
struct Object_142C0B0F0_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142C0B0F0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142C0B0F0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142C0B0F0_4
{
    char _unk0x00[0x1];
};
struct Object_142C0B0F0_3
{
    char _unk0x00[0x1];
};
struct Object_142C0B0F0_2
{
    void* _unk0x00[3];
};
struct Object_142C0B0F0_1
{
    void* _unk0x00[3];
};
struct Object_142C0B0F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001412654F0(void*);   // 0x00000001412654F0
void* sub_0000000141299050(void*);   // 0x0000000141299050
void* sub_0000000142C020F0(void*);   // 0x0000000142C020F0
void* sub_0000000142C046B0(int, void*, void*);   // 0x0000000142C046B0
void* sub_0000000142C082C0(int, void*, void*);   // 0x0000000142C082C0
bool sub_0000000142C0F770(void*, void*);   // 0x0000000142C0F770
void* sub_0000000142C57BE0(void*);   // 0x0000000142C57BE0

// 0x0000000142C0B0F0
void* sub_0000000142C0B0F0(int nArg1, Object_142C0B0F0* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142C57BE0(&pArg2->n08);
    Object_142C0B0F0_1 tLocal2;
    Object_142C0B0F0_2 tLocal3;
    Object_142C0B0F0_3* pLocal4;
    Object_142C0B0F0_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_142C0B0F0_4*)sub_0000000140335550((void*)1, &((Object_142C0B0F0_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_142C0B0F0_4*)sub_0000000142C020F0(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_142C0B0F0_3*)sub_0000000140335550((void*)1, &((Object_142C0B0F0_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_142C0B0F0_3*)sub_00000001412654F0(pLocal1);
        break;
    case 3:
        return sub_0000000142C0F770(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000142C046B0 : (void*)sub_0000000142C082C0;
        ((Object_142C0B0F0_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_142C0B0F0_2*)sub_0000000141299050(&tLocal2);
        *(Object_142C0B0F0_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
