// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C1320;
struct Object_1412C1320_1;
struct Object_1412C1320_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x697];
    unsigned char n698;                     // 0x698
};
struct Object_1412C1320
{
    char _unk0x00[0x698];
    unsigned char n698;                     // 0x698
};

void* sub_00000001410626C0(void*, void*);   // 0x00000001410626C0
void* sub_00000001412ADEF0(void*, void*);   // 0x00000001412ADEF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001412C1320
void* sub_00000001412C1320(Object_1412C1320* pArg1, Object_1412C1320_1* pArg2)
{
    Object_1412C1320* pLocal1 = pArg1;
    sub_00000001412ADEF0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n698;
    sub_00000001410626C0(pLocal2, &pArg2->n698);
    return pArg1;
}
