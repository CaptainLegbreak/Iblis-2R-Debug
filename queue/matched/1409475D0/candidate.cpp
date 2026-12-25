// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409475D0;
struct Object_1409475D0
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140947A70(void*);   // 0x0000000140947A70

// 0x00000001409475D0
void sub_00000001409475D0(Object_1409475D0* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 16, 4, (void(*)(void*))sub_0000000140947A70);
}
