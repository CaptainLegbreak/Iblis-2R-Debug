// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C7B00;
struct Object_1411C7B00_1;
struct Object_1411C7B00_1
{
    char _unk0x00[0x468];
};
struct Object_1411C7B00
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D62F0(void*);   // 0x00000001411D62F0
void* sub_00000001412203D0(void*, void*, void*);   // 0x00000001412203D0
void* sub_00000001412445A0(void*);   // 0x00000001412445A0
void* sub_00000001413B7AC0(void*);   // 0x00000001413B7AC0
void sub_00000001413BB6B0(void*, void*, void*);   // 0x00000001413BB6B0

// 0x00000001411C7B00
void* sub_00000001411C7B00(Object_1411C7B00* pArg1, void* pArg2)
{
    Object_1411C7B00* pLocal1 = pArg1;
    Object_1411C7B00_1** pLocal2 = (Object_1411C7B00_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001412445A0(pArg2);
    void* pLocal4 = sub_00000001411D62F0(*pLocal2);
    void* pLocal5 = sub_00000001413B7AC0(pArg1);
    sub_00000001412203D0(pLocal5, pLocal4, pLocal3);
    sub_00000001413BB6B0(pArg1, *pLocal2, *pLocal2);
    Object_1411C7B00_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
