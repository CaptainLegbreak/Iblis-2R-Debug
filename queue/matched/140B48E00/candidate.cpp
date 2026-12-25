// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B48E00;
struct Object_140B48E00
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x9F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x9F];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x4F];
    unsigned char n1A8;                     // 0x1A8
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001409C3C80(void*);   // 0x00000001409C3C80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B48E00
void* sub_0000000140B48E00(Object_140B48E00* pArg1)
{
    VectorConstructorIterator(&pArg1->n18, 40, 4, (void(*)(void*))sub_00000001409C3C80);
    VectorConstructorIterator(&pArg1->nB8, 40, 4, (void(*)(void*))sub_00000001409C3C80);
    VectorConstructorIterator(&pArg1->n158, 40, 2, (void(*)(void*))sub_00000001409C3C80);
    sub_00000001409C3C80(&pArg1->n1A8);
    return pArg1;
}
