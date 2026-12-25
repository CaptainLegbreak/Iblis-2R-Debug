// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C7640;
struct Object_1411C7640_1;
struct Object_1411C7640_1
{
    char _unk0x00[0xA50];
};
struct Object_1411C7640
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410503D0(void*);   // 0x00000001410503D0
void* sub_00000001410717F0(void*);   // 0x00000001410717F0
void sub_0000000141072120(void*, void*, void*);   // 0x0000000141072120
void* sub_0000000141220490(void*, void*);   // 0x0000000141220490

// 0x00000001411C7640
void* sub_00000001411C7640(Object_1411C7640* pArg1)
{
    Object_1411C7640* pLocal1 = pArg1;
    Object_1411C7640_1** pLocal2 = (Object_1411C7640_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001410503D0(*pLocal2);
    void* pLocal4 = sub_00000001410717F0(pArg1);
    sub_0000000141220490(pLocal4, pLocal3);
    sub_0000000141072120(pArg1, *pLocal2, *pLocal2);
    Object_1411C7640_1* pLocal5 = *pLocal2;
    ++*pLocal2;
    return pLocal5;
}
