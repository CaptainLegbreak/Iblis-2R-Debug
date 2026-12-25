// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141505960;
struct Object_141505960_1;
struct Object_141505960_2;
struct Object_141505960_3;
struct Object_141505960_4;
struct Object_141505960_5;
struct Object_141505960_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141505960_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141505960_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141505960_2
{
    void* _unk0x00[3];
};
struct Object_141505960_1
{
    void* _unk0x00[3];
};
struct Object_141505960
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001414FEBC0(void*);   // 0x00000001414FEBC0
void* sub_00000001415002E0(int, void*, void*);   // 0x00000001415002E0
void* sub_0000000141502D80(int, void*, void*);   // 0x0000000141502D80
bool sub_00000001415073F0(void*, void*);   // 0x00000001415073F0
void* sub_000000014151EA00(void*);   // 0x000000014151EA00
void* sub_000000014151EE90(void*);   // 0x000000014151EE90
void* sub_0000000141525F50(void*);   // 0x0000000141525F50

// 0x0000000141505960
void* sub_0000000141505960(int nArg1, Object_141505960* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014151EA00(&pArg2->n08);
    Object_141505960_1 tLocal2;
    Object_141505960_2 tLocal3;
    void** pLocal4;
    void** pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (void**)sub_0000000140335550((void*)8, &((Object_141505960_3*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(void**)sub_00000001414FEBC0(pLocal1);
        break;
    case 1:
        pLocal4 = (void**)sub_0000000140335550((void*)8, &((Object_141505960_4*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(void**)sub_000000014151EE90(pLocal1);
        break;
    case 3:
        return sub_00000001415073F0(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001415002E0 : (void*)sub_0000000141502D80;
        ((Object_141505960_5*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141505960_2*)sub_0000000141525F50(&tLocal2);
        *(Object_141505960_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
