// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354ACB0;
struct Object_14354ACB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x97];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x27];
    int n108;                               // 0x108
    unsigned char n10C;                     // 0x10C
    char _unk0x10D[0x3];
    unsigned char n110;                     // 0x110
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140548280(void*, int);   // 0x0000000140548280
void* sub_0000000143537330();   // 0x0000000143537330
void* sub_000000014354D4C0(void*);   // 0x000000014354D4C0
void* sub_000000014354D4F0(void*, void*, int, int);   // 0x000000014354D4F0
bool sub_0000000143795470(void*);   // 0x0000000143795470

// 0x000000014354ACB0
void* sub_000000014354ACB0(Object_14354ACB0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    VectorConstructorIterator(&pArg1->n08, 16, 4, (void(*)(void*))sub_000000014354D4C0);
    sub_000000014354D4F0(&pArg1->n48, sub_0000000143537330(), 32, 2);
    pArg1->n108 = 16;
    sub_0000000140548280(&pArg1->n10C, 0);
    pArg1->n110 = 0;
    sub_0000000143795470(&pArg1->nE0);
    return pArg1;
}
