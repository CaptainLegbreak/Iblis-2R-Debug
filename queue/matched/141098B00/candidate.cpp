// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141098B00;
struct Object_141098B00_1;
struct Object_141098B00
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_141098B00_1
{
    void* _unk0x00[86];
};

void sub_0000000141086480(void*, void*, unsigned char);   // 0x0000000141086480
void sub_0000000141098420(void*);   // 0x0000000141098420

// 0x0000000141098B00
void sub_0000000141098B00(Object_141098B00* pArg1)
{
    unsigned char nLocal1;
    sub_0000000141086480(pArg1->p00, (Object_141098B00_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000141098420(pArg1);
}
