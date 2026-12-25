// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14152C2A0;
struct Object_14152C2A0
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000141094160(void*);   // 0x0000000141094160

// 0x000000014152C2A0
void sub_000000014152C2A0(Object_14152C2A0* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 40, 2, (void(*)(void*))sub_0000000141094160);
}
