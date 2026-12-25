// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145785890;
struct Object_145785890
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001457862F0(void*);   // 0x00000001457862F0

// 0x0000000145785890
void sub_0000000145785890(Object_145785890* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 488, 2, (void(*)(void*))sub_00000001457862F0);
}
