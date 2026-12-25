// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14144E0D0;
struct Object_14144E0D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                  // 0x84
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
float sub_0000000141061040(void*);   // 0x0000000141061040

// 0x000000014144E0D0
void* sub_000000014144E0D0(Object_14144E0D0* pArg1)
{
    sub_0000000141061040(&pArg1->n00);
    VectorConstructorIterator(&pArg1->n84, 132, 3, (void(*)(void*))sub_0000000141061040);
    return pArg1;
}
