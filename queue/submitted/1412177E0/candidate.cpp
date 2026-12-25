// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412177E0;
struct Object_1412177E0_1;
struct Object_1412177E0_2;
struct Object_1412177E0_3;
struct Object_1412177E0_4;
struct Object_1412177E0_5;
struct Object_1412177E0_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1412177E0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1412177E0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1412177E0_2
{
    void* _unk0x00[3];
};
struct Object_1412177E0_1
{
    void* _unk0x00[3];
};
struct Object_1412177E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001411E8480(void*);   // 0x00000001411E8480
void* sub_00000001411F70A0(int, void*, void*);   // 0x00000001411F70A0
void* sub_0000000141207440(int, void*, void*);   // 0x0000000141207440
bool sub_000000014121C3C0(void*, void*);   // 0x000000014121C3C0
void* sub_0000000141262A40(void*);   // 0x0000000141262A40
void* sub_0000000141265260(void*);   // 0x0000000141265260
void* sub_00000001412910D0(void*);   // 0x00000001412910D0

// 0x00000001412177E0
void* sub_00000001412177E0(int nArg1, Object_1412177E0* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141262A40(&pArg2->n08);
    Object_1412177E0_1 tLocal2;
    Object_1412177E0_2 tLocal3;
    int* pLocal4;
    int* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (int*)sub_0000000140335550((void*)4, &((Object_1412177E0_3*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(int*)sub_00000001411E8480(pLocal1);
        break;
    case 1:
        pLocal4 = (int*)sub_0000000140335550((void*)4, &((Object_1412177E0_4*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(int*)sub_0000000141265260(pLocal1);
        break;
    case 3:
        return sub_000000014121C3C0(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001411F70A0 : (void*)sub_0000000141207440;
        ((Object_1412177E0_5*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_1412177E0_2*)sub_00000001412910D0(&tLocal2);
        *(Object_1412177E0_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
