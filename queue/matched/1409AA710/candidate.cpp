// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409AA710;
struct Object_1409AA710
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001409AA760(void*);   // 0x00000001409AA760

// 0x00000001409AA710
void* sub_00000001409AA710(Object_1409AA710* pArg1)
{
    VectorConstructorIterator(&pArg1->n130, 456, 4, (void(*)(void*))sub_00000001409AA760);
    return pArg1;
}
