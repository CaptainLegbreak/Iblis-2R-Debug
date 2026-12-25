// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D1970;
struct Object_1410D1970
{
    char _unk0x00[0x8];
};

void* sub_00000001410CE3D0(void*, void*, void*);   // 0x00000001410CE3D0
void* sub_00000001410CFA30(void*);   // 0x00000001410CFA30
void* sub_00000001410D1920(void*);   // 0x00000001410D1920

// 0x00000001410D1970
void* sub_00000001410D1970(void* pArg1, void* pArg2, void** pArg3, void* pArg4)
{
    Object_1410D1970* pLocal1 = (Object_1410D1970*)sub_00000001410CFA30(&pArg1);
    Object_1410D1970* pLocal2 = (Object_1410D1970*)sub_00000001410CFA30(&pArg2);
    sub_00000001410CE3D0(pLocal1, pLocal2, sub_00000001410D1920(pArg3));
    return &pArg3[pLocal2 - pLocal1];
}
