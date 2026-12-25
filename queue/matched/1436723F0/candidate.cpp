// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct HashTable_140AFC570;
struct Object_1436723F0;
struct Object_1436723F0_1;
struct Object_1436723F0_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xD1];
    unsigned char n18A;                     // 0x18A
};
struct Object_1436723F0
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

void* sub_0000000143673DE0(HashTable_140AFC570*, long long);   // 0x0000000143673DE0

// 0x00000001436723F0
int sub_00000001436723F0(Object_1436723F0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1436723F0* pLocal1 = nullptr;
    if (pArg1->n18A)
        return 8;
    pLocal1 = (Object_1436723F0*)sub_0000000143673DE0((HashTable_140AFC570*)(&pArg1->nB8), (long long)pArg2);
    if (!pLocal1)
        return 5;
    pLocal1->p38 = pArg3;
    return 0;
}
