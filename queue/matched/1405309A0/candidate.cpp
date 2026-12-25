// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405309A0;
struct Object_1405309A0
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140530E30(void*);   // 0x0000000140530E30

// 0x00000001405309A0
void sub_00000001405309A0(Object_1405309A0* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 184, 8, (void(*)(void*))sub_0000000140530E30);
}
