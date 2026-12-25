// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409AA950;
struct Object_1409AA950
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001409AA990(void*);   // 0x00000001409AA990

// 0x00000001409AA950
void sub_00000001409AA950(Object_1409AA950* pArg1)
{
    VectorDestructorIterator(&pArg1->n130, 456, 4, (void(*)(void*))sub_00000001409AA990);
}
