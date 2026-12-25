// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B1040;
struct Object_1419B1040_1;
struct Object_1419B1040_1
{
    void* _unk0x00[4];
};
struct Object_1419B1040
{
    void* _unk0x00[4];
};

void sub_00000001419AB7B0(void*, void*);   // 0x00000001419AB7B0
void sub_00000001419AC780(void*, void*, void*);   // 0x00000001419AC780
void* sub_00000001419B2E10(void*, void*);   // 0x00000001419B2E10
void sub_00000001419B4B60(void*);   // 0x00000001419B4B60

// 0x00000001419B1040
void sub_00000001419B1040(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001419AB7B0(pArg1, pArg2);
    Object_1419B1040 tLocal1;
    Object_1419B1040* pLocal2 = &tLocal1;
    void* pLocal3 = sub_00000001419B2E10(pLocal2, pArg2);
    Object_1419B1040_1 tLocal4;
    Object_1419B1040_1* pLocal5 = &tLocal4;
    void* pLocal6 = sub_00000001419B2E10(pLocal5, pArg1);
    sub_00000001419AC780(pLocal6, pLocal3, pArg3);
    sub_00000001419B4B60(pArg1);
    sub_00000001419B4B60(pArg2);
}
