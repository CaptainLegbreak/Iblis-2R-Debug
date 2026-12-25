// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141142A70;
struct Object_141142A70_1;
struct Object_141142A70_2;
struct Object_141142A70_3;
struct UnitTranslationLayer;
#pragma pack(push, 1)
struct Object_141142A70_3
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_141142A70_2
{
    void* _unk0x00[2];
};
struct Object_141142A70_1
{
    void* _unk0x00[12];
};
struct Object_141142A70
{
    char _unk0x00[0x50];
};
struct UnitTranslationLayer
{
    void* BeginCreateUnitInstance(void*, void*, void*, void*, void*, int, void*, unsigned char, void*);   // 0x0000000141142B90
};

void sub_0000000141092B90(void*);   // 0x0000000141092B90
void* sub_00000001412A3BE0(void*);   // 0x00000001412A3BE0

// 0x0000000141142A70
void* sub_0000000141142A70(UnitTranslationLayer* pArg1, void* pArg2, void* pArg3, Object_141142A70_3* pArg4, Object_141142A70_2* pArg5, void* pArg6, int nArg7, Object_141142A70_1* pArg8, unsigned char nArg9)
{
    Object_141142A70 tLocal1;
    sub_00000001412A3BE0(&tLocal1);
    Object_141142A70_1 tLocal2;
    tLocal2 = *pArg8;
    Object_141142A70_2 tLocal3;
    tLocal3 = *pArg5;
    Object_141142A70_3 tLocal4;
    tLocal4 = *pArg4;
    pArg1->BeginCreateUnitInstance(pArg2, pArg3, &tLocal4, &tLocal3, pArg6, nArg7, &tLocal2, nArg9, &tLocal1);
    sub_0000000141092B90(&tLocal1);
    return pArg2;
}
