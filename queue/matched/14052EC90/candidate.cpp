// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Obj_1400BDC50;
struct Object_14052EC90;
struct Object_14052EC90
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
Obj_1400BDC50* sub_000000014052F5A0(Obj_1400BDC50*);   // 0x000000014052F5A0

// 0x000000014052EC90
void* sub_000000014052EC90(Object_14052EC90* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 12, 6, (void(*)(void*))sub_000000014052F5A0);
    return pArg1;
}
