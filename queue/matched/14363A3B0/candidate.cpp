// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14363A3B0;
struct Object_14363A3B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void sub_000000014363C4C0(void*);   // 0x000000014363C4C0

// 0x000000014363A3B0
void* sub_000000014363A3B0(Object_14363A3B0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = 0;
    pArg1->n10 = 2;
    VectorConstructorIterator((long long)(&pArg1->n18), 16, 16, (void(*)(void*))sub_000000014363C4C0);
    return pArg1;
}
