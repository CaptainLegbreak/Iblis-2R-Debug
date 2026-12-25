// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B3D720;
struct Object_142B3D720
{
    void* p00;                              // 0x00
    char _unk0x08[0xC8];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x8FF];
    unsigned char n9D0;                     // 0x9D0
    char _unk0x9D1[0x27];
    unsigned char n9F8;                     // 0x9F8
};

extern char g_0000000147935A20[];   // 0x0000000147935A20
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000141108CD0(void*, void*);   // 0x0000000141108CD0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142B3B1B0(void*);   // 0x0000000142B3B1B0
void* sub_0000000142B3B1F0(void*);   // 0x0000000142B3B1F0
void* sub_0000000142B3D6E0(void*);   // 0x0000000142B3D6E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142B3D720
void* sub_0000000142B3D720(Object_142B3D720* pArg1, void* pArg2)
{
    sub_0000000141108CD0(pArg1, pArg2);
    pArg1->p00 = g_0000000147935A20;
    VectorConstructorIterator(&pArg1->nD0, 288, 8, (void(*)(void*))sub_0000000142B3D6E0);
    sub_0000000142B3B1B0(&pArg1->n9D0);
    sub_0000000142B3B1F0(&pArg1->n9F8);
    return pArg1;
}
