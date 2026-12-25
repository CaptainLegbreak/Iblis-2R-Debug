// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438231B0;
struct Object_1438231B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000143823230(void*);   // 0x0000000143823230

// 0x00000001438231B0
void* sub_00000001438231B0(Object_1438231B0* pArg1)
{
    VectorConstructorIterator(&pArg1->n08, 560, 256, (void(*)(void*))sub_0000000143823230);
    return pArg1;
}
