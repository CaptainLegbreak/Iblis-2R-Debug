// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144024610;
struct Object_144024610
{
    unsigned char n00;                      // 0x00
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0

// 0x0000000144024610
void sub_0000000144024610(Object_144024610* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 40, 8, (void(*)(void*))(void*)FreeBuffer);
}
