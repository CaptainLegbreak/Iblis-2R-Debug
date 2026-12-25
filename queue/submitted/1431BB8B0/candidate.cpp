// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431BB8B0;
struct Object_1431BB8B0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001431997D0(void*);   // 0x00000001431997D0

// 0x00000001431BB8B0
void sub_00000001431BB8B0(Object_1431BB8B0* pArg1)
{
    VectorDestructorIterator(&pArg1->n30, 56, 3, (void(*)(void*))sub_00000001431997D0);
}
