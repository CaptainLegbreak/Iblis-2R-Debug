// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410FF940;
struct Object_1410FF940
{
    char _unk0x00;
};

void* sub_00000001406D77E0(void*);   // 0x00000001406D77E0
void* sub_00000001410C7F50(void*, void*, void*, void*);   // 0x00000001410C7F50
void* sub_00000001410DC7B0(void*);   // 0x00000001410DC7B0

// 0x00000001410FF940
void* sub_00000001410FF940(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_1410FF940 tLocal1 = {};
    void* pLocal2 = sub_00000001406D77E0(pArg1);
    void* pLocal3 = sub_00000001410DC7B0(pArg1);
    sub_00000001410C7F50(&tLocal1, pArg2, pLocal3, pLocal2);
    return pArg2;
}
