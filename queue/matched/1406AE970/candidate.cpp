// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406AE970;
struct Object_1406AE970
{
    char _unk0x00[0xE];
    unsigned char n0E;                      // 0x0E
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001406AEC20(void*);   // 0x00000001406AEC20

// 0x00000001406AE970
void* sub_00000001406AE970(Object_1406AE970* pArg1)
{
    VectorConstructorIterator(&pArg1->n0E, 16, 1, (void(*)(void*))sub_00000001406AEC20);
    return pArg1;
}
