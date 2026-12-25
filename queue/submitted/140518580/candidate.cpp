// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140518580;
struct Object_140518580
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001405188B0(void*);   // 0x00000001405188B0

// 0x0000000140518580
void sub_0000000140518580(Object_140518580* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 456, 8, (void(*)(void*))sub_00000001405188B0);
}
