// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E4860;
struct Object_1406E4860
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001406E5110(void*);   // 0x00000001406E5110

// 0x00000001406E4860
void sub_00000001406E4860(Object_1406E4860* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 32, 12, (void(*)(void*))sub_00000001406E5110);
}
