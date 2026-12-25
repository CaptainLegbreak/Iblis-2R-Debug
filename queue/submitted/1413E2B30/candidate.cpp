// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413E2B30;
struct Object_1413E2B30_1;
struct Object_1413E2B30_1
{
    void* _unk0x00[3];
};
struct Object_1413E2B30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void* sub_00000001412BA880(void*, void*);   // 0x00000001412BA880
void* sub_00000001412C4110(void*, void*, void*);   // 0x00000001412C4110

// 0x00000001413E2B30
void* sub_00000001413E2B30(Object_1413E2B30* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p18;
    Object_1413E2B30_1 tLocal2;
    Object_1413E2B30_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_00000001412BA880(pLocal3, &pArg1->n00);
    sub_00000001412C4110(pArg2, pLocal4, pLocal1);
    return pArg2;
}
