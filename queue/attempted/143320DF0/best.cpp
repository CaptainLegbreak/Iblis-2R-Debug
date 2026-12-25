// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143320DF0;
struct Object_143320DF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                      // 0x48
};

extern char g_00000001481A1890[];   // 0x00000001481A1890
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001433205F0(void*);   // 0x00000001433205F0
// iblis: differs its result is used here
void* sub_0000000143320FB0(void*);   // 0x0000000143320FB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143320DF0
void* sub_0000000143320DF0(Object_143320DF0* pArg1)
{
    sub_0000000143320FB0(pArg1);
    pArg1->p00 = g_00000001481A1890;
    VectorConstructorIterator(&pArg1->n18, 24, 2, (void(*)(void*))sub_00000001433205F0);
    sub_00000001433205F0(&pArg1->n48);
    return pArg1;
}
