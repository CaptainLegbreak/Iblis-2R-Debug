// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143EE83D0;
struct Object_143EE83D0
{
    unsigned char n00;                      // 0x00
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0

// 0x0000000143EE83D0
void sub_0000000143EE83D0(Object_143EE83D0* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 40, 5, (void(*)(void*))(void*)FreeBuffer);
}
