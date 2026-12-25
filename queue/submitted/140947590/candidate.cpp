// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140947590;
struct Object_140947590
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001409479A0(void*);   // 0x00000001409479A0

// 0x0000000140947590
void sub_0000000140947590(Object_140947590* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 144, 3, (void(*)(void*))sub_00000001409479A0);
}
