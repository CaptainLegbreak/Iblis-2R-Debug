// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435D2C00;
struct Object_1435D2C00
{
    char _unk0x00[0x70];
};

void* sub_00000001435D2C00(Object_1435D2C00*, void*, int, long long, unsigned char, void*, void*);   // 0x00000001435D2C00
void sub_00000001435D2CF0(void*);   // 0x00000001435D2CF0
bool sub_00000001435D2D20(void*, void*, void*, void*);   // 0x00000001435D2D20

// 0x00000001435D2B00
bool sub_00000001435D2B00(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, unsigned char nArg9)
{
    Object_1435D2C00 tLocal1;
    sub_00000001435D2C00(&tLocal1, pArg1, nArg2, (long long)pArg3, nArg9, pArg7, pArg8);
    bool bLocal2 = sub_00000001435D2D20(&tLocal1, pArg4, pArg5, pArg6);
    bool bLocal3 = bLocal2;
    sub_00000001435D2CF0(&tLocal1);
    return bLocal3;
}
