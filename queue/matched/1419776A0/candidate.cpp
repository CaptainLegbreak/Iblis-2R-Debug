// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419776A0;
struct Object_1419776A0
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000141977720(void*);   // 0x0000000141977720

// 0x00000001419776A0
void sub_00000001419776A0(Object_1419776A0* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 16, 3, (void(*)(void*))sub_0000000141977720);
}
