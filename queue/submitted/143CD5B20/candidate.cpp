// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD5B20;
struct Object_143CD5B20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001403D4130(void*);   // 0x00000001403D4130
void* sub_0000000140FB0180(void*);   // 0x0000000140FB0180
void* sub_0000000143CD5AC0(void*);   // 0x0000000143CD5AC0
void* sub_0000000143CD5E70(void*);   // 0x0000000143CD5E70

// 0x0000000143CD5B20
void* sub_0000000143CD5B20(Object_143CD5B20* pArg1)
{
    sub_00000001403D4130(&pArg1->n00);
    pArg1->n08 = 0;
    pArg1->p10 = (void*)-1;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    sub_0000000143CD5E70(&pArg1->n28);
    sub_0000000140FB0180(&pArg1->n40);
    VectorConstructorIterator(&pArg1->n50, 240, 120, (void(*)(void*))sub_0000000143CD5AC0);
    return pArg1;
}
