// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct HashState_140B51830;
struct Object_143649360;
struct Object_143649360_1;
struct Object_143649360_2;
struct Object_143649360_2
{
    void* _unk0x00[2];
};
struct Object_143649360_1
{
    char _unk0x00[0x10];
};
struct Object_143649360
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct HashState_140B51830
{
    void* _unk0x00[12];
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140FB0CC0(void*);   // 0x0000000140FB0CC0
void HashUpdate_140492F00(HashState_140B51830*, unsigned char const*, unsigned long long);   // 0x00000001437ABB80
void sub_00000001437ABD90(void*, void*);   // 0x00000001437ABD90

// 0x0000000143649360
bool sub_0000000143649360(Object_143649360* pArg1, void* pArg2)
{
    Object_143649360* pLocal1 = pArg1;
    Object_143649360_1 tLocal2;
    memcpy(&tLocal2, (const void*)(&pLocal1->n04), 16);
    sub_00000001403361E0(&pLocal1->n04, (void*)16);
    HashState_140B51830 tLocal3;
    sub_0000000140FB0CC0(&tLocal3);
    HashUpdate_140492F00(&tLocal3, (unsigned char const*)pArg1, (unsigned long long)pArg2);
    Object_143649360_2 tLocal4;
    sub_00000001437ABD90(&tLocal3, &tLocal4);
    return !memcmp((const void*)(&tLocal2), (const void*)(&tLocal4), 16);
}
