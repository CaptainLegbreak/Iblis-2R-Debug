// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141218210;
struct Object_141218210_1;
struct Object_141218210_2;
struct Object_141218210_3;
struct Object_141218210_4;
struct Object_141218210_5;
struct Object_141218210_6;
struct Object_141218210_7;
struct Object_141218210_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141218210_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141218210_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141218210_4
{
    char _unk0x00[0x4];
};
struct Object_141218210_3
{
    char _unk0x00[0x4];
};
struct Object_141218210_2
{
    void* _unk0x00[3];
};
struct Object_141218210_1
{
    void* _unk0x00[3];
};
struct Object_141218210
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001411E84B0(void*);   // 0x00000001411E84B0
void* sub_0000000141204F70(int, void*, void*);   // 0x0000000141204F70
void* sub_0000000141215310(int, void*, void*);   // 0x0000000141215310
bool sub_000000014121E0A0(void*, void*);   // 0x000000014121E0A0
void* sub_0000000141262A60(void*);   // 0x0000000141262A60
void* sub_00000001412654C0(void*);   // 0x00000001412654C0
void* sub_0000000141298ED0(void*);   // 0x0000000141298ED0

// 0x0000000141218210
void* sub_0000000141218210(int nArg1, Object_141218210* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141262A60(&pArg2->n08);
    Object_141218210_1 tLocal2;
    Object_141218210_2 tLocal3;
    Object_141218210_3* pLocal4;
    Object_141218210_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_141218210_4*)sub_0000000140335550((void*)4, &((Object_141218210_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_141218210_4*)sub_00000001411E84B0(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_141218210_3*)sub_0000000140335550((void*)4, &((Object_141218210_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_141218210_3*)sub_00000001412654C0(pLocal1);
        break;
    case 3:
        return sub_000000014121E0A0(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000141204F70 : (void*)sub_0000000141215310;
        ((Object_141218210_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141218210_2*)sub_0000000141298ED0(&tLocal2);
        *(Object_141218210_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
