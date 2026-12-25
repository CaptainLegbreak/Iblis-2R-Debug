// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14172C770;
struct Object_14172C770_1;
struct Object_14172C770_1
{
    char _unk0x00[0xE0];
};
struct Object_14172C770
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6210(void*);   // 0x00000001411D6210
void* sub_00000001413B7700(void*);   // 0x00000001413B7700
void sub_00000001413BAA70(void*, void*, void*);   // 0x00000001413BAA70
void* sub_00000001417441D0(void*, void*, void*);   // 0x00000001417441D0
void* sub_00000001417576E0(void*);   // 0x00000001417576E0

// 0x000000014172C770
void* sub_000000014172C770(Object_14172C770* pArg1, void* pArg2)
{
    Object_14172C770* pLocal1 = pArg1;
    Object_14172C770_1** pLocal2 = (Object_14172C770_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001417576E0(pArg2);
    void* pLocal4 = sub_00000001411D6210(*pLocal2);
    void* pLocal5 = sub_00000001413B7700(pArg1);
    sub_00000001417441D0(pLocal5, pLocal4, pLocal3);
    sub_00000001413BAA70(pArg1, *pLocal2, *pLocal2);
    Object_14172C770_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
