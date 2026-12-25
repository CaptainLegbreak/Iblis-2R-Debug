// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14363A420;
struct Object_14363A420
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_000000014363C500(void*);   // 0x000000014363C500

// 0x000000014363A420
void sub_000000014363A420(Object_14363A420* pArg1)
{
    VectorDestructorIterator(&pArg1->n18, 16, 16, (void(*)(void*))sub_000000014363C500);
}
