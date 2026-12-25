// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419818B0;
struct Object_1419818B0
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000141981C70(void*);   // 0x0000000141981C70

// 0x00000001419818B0
void sub_00000001419818B0(Object_1419818B0* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 168, 4, (void(*)(void*))sub_0000000141981C70);
}
