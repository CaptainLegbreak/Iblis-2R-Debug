// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C1D00;
struct Object_1429C1D00
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001429C1820(void*);   // 0x00000001429C1820

// 0x00000001429C1D00
void sub_00000001429C1D00(Object_1429C1D00* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 16, 2, (void(*)(void*))sub_00000001429C1820);
}
