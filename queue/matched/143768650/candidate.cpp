// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143768650;
struct Object_143768650
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x29F];
    void* p2A0;                         // 0x2A0
    void* p2A8;                         // 0x2A8
    void* p2B0;                         // 0x2B0
    void* p2B8;                         // 0x2B8
    int n2C0;                           // 0x2C0
    int n2C4;                           // 0x2C4
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void sub_00000001437684D0(void*);   // 0x00000001437684D0

// 0x0000000143768650
void* sub_0000000143768650(Object_143768650* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 56, 12, (void(*)(void*))sub_00000001437684D0);
    pArg1->p2A0 = 0;
    pArg1->p2A8 = 0;
    pArg1->p2B0 = 0;
    pArg1->p2B8 = 0;
    pArg1->n2C0 = 0;
    pArg1->n2C4 = 0;
    return pArg1;
}
