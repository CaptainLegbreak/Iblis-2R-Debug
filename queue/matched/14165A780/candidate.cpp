// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14165A780;
struct Object_14165A780
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_000000014165A4C0(void*);   // 0x000000014165A4C0

// 0x000000014165A780
void sub_000000014165A780(Object_14165A780* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 32, 13, (void(*)(void*))sub_000000014165A4C0);
}
