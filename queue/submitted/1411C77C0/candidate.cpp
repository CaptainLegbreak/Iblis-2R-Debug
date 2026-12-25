// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C77C0;
struct Object_1411C77C0_1;
struct Object_1411C77C0_1
{
    char _unk0x00[0x2F0];
};
struct Object_1411C77C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6310(void*);   // 0x00000001411D6310
void* sub_00000001412206D0(void*, void*);   // 0x00000001412206D0
void* sub_00000001413B7BB0(void*);   // 0x00000001413B7BB0
void sub_00000001413BB870(void*, void*, void*);   // 0x00000001413BB870

// 0x00000001411C77C0
void* sub_00000001411C77C0(Object_1411C77C0* pArg1)
{
    Object_1411C77C0* pLocal1 = pArg1;
    Object_1411C77C0_1** pLocal2 = (Object_1411C77C0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001411D6310(*pLocal2);
    void* pLocal4 = sub_00000001413B7BB0(pArg1);
    sub_00000001412206D0(pLocal4, pLocal3);
    sub_00000001413BB870(pArg1, *pLocal2, *pLocal2);
    Object_1411C77C0_1* pLocal5 = *pLocal2;
    ++*pLocal2;
    return pLocal5;
}
