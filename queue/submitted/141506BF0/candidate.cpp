// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141506BF0;
struct Object_141506BF0_1;
struct Object_141506BF0_2;
struct Object_141506BF0_3;
struct Object_141506BF0_4;
struct Object_141506BF0_5;
struct Object_141506BF0_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141506BF0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141506BF0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141506BF0_2
{
    void* _unk0x00[3];
};
struct Object_141506BF0_1
{
    void* _unk0x00[3];
};
struct Object_141506BF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001414FEC60(void*);   // 0x00000001414FEC60
void* sub_00000001415025C0(int, void*, void*);   // 0x00000001415025C0
void* sub_0000000141505060(int, void*, void*);   // 0x0000000141505060
bool sub_00000001415078B0(unsigned char*, unsigned char*);   // 0x00000001415078B0
void* sub_000000014151E9C0(void*);   // 0x000000014151E9C0
void* sub_000000014151EFA0(void*);   // 0x000000014151EFA0
void* sub_0000000141527510(void*);   // 0x0000000141527510

// 0x0000000141506BF0
void* sub_0000000141506BF0(int nArg1, Object_141506BF0* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014151E9C0(&pArg2->n08);
    Object_141506BF0_1 tLocal2;
    Object_141506BF0_2 tLocal3;
    unsigned char* pLocal4;
    unsigned char* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (unsigned char*)sub_0000000140335550((void*)1, &((Object_141506BF0_3*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(unsigned char*)sub_00000001414FEC60(pLocal1);
        break;
    case 1:
        pLocal4 = (unsigned char*)sub_0000000140335550((void*)1, &((Object_141506BF0_4*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(unsigned char*)sub_000000014151EFA0(pLocal1);
        break;
    case 3:
        return sub_00000001415078B0((unsigned char*)pLocal1, (unsigned char*)pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001415025C0 : (void*)sub_0000000141505060;
        ((Object_141506BF0_5*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141506BF0_2*)sub_0000000141527510(&tLocal2);
        *(Object_141506BF0_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
