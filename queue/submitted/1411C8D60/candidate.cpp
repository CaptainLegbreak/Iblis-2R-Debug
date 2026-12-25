// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C8D60;
struct Object_1411C8D60_1;
struct Object_1411C8D60_1
{
    char _unk0x00[0x38];
};
struct Object_1411C8D60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D61D0(void*);   // 0x00000001411D61D0
void* sub_000000014121FD30(void*, void*, void*);   // 0x000000014121FD30
void* sub_00000001412452A0(void*);   // 0x00000001412452A0
void* sub_00000001413B7580(void*);   // 0x00000001413B7580
void sub_00000001413BA6F0(void*, void*, void*);   // 0x00000001413BA6F0

// 0x00000001411C8D60
void* sub_00000001411C8D60(Object_1411C8D60* pArg1, void* pArg2)
{
    Object_1411C8D60* pLocal1 = pArg1;
    Object_1411C8D60_1** pLocal2 = (Object_1411C8D60_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001412452A0(pArg2);
    void* pLocal4 = sub_00000001411D61D0(*pLocal2);
    void* pLocal5 = sub_00000001413B7580(pArg1);
    sub_000000014121FD30(pLocal5, pLocal4, pLocal3);
    sub_00000001413BA6F0(pArg1, *pLocal2, *pLocal2);
    Object_1411C8D60_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
