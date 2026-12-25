// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410346C0;
struct Object_1410346C0
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* Text_1404B0220(void*);   // 0x00000001403D3CA0

// 0x00000001410346C0
void* sub_00000001410346C0(Object_1410346C0* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 56, 3, (void(*)(void*))(void*)Text_1404B0220);
    return pArg1;
}
