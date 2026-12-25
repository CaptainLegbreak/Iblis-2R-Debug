// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F9BB40;
struct Object_142F9BB40
{
    char _unk0x00;
};

void* sub_00000001406D6D20(void*);   // 0x00000001406D6D20
void* sub_00000001406D6DF0(void*);   // 0x00000001406D6DF0
void* sub_00000001406D77E0(void*);   // 0x00000001406D77E0
void* sub_00000001410DC140(void*);   // 0x00000001410DC140
void* sub_00000001410DC7B0(void*);   // 0x00000001410DC7B0
void* sub_00000001410DD450(void*);   // 0x00000001410DD450
void* sub_00000001417A5B20(void*);   // 0x00000001417A5B20
void* sub_0000000142AF59F0(void*);   // 0x0000000142AF59F0
void* sub_0000000142C02460(void*);   // 0x0000000142C02460
void* sub_0000000142F84840(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142F84840

// 0x0000000142F9BB40
void* sub_0000000142F9BB40(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_142F9BB40 tLocal1 = {};
    void* pLocal2 = sub_0000000142C02460(pArg1);
    void* pLocal3 = sub_0000000142AF59F0(pArg1);
    void* pLocal4 = sub_00000001417A5B20(pArg1);
    void* pLocal5 = sub_00000001410DD450(pArg1);
    void* pLocal6 = sub_00000001406D6D20(pArg1);
    void* pLocal7 = sub_00000001406D6DF0(pArg1);
    void* pLocal8 = sub_00000001410DC140(pArg1);
    void* pLocal9 = sub_00000001410DC7B0(pArg1);
    void* pLocal10 = sub_00000001406D77E0(pArg1);
    sub_0000000142F84840(&tLocal1, pArg2, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg2;
}
