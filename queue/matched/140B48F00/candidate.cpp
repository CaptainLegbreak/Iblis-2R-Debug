// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B48F00;
struct Object_140B48F00
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140B490A0(void*);   // 0x0000000140B490A0

// 0x0000000140B48F00
void sub_0000000140B48F00(Object_140B48F00* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 24, 5, (void(*)(void*))sub_0000000140B490A0);
}
