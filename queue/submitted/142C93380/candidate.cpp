// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C93380;
struct Object_142C93380
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7F];
    void* p118;                             // 0x118
    void* p120;                             // 0x120
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142C86FA0(void*);   // 0x0000000142C86FA0

// 0x0000000142C93380
void* sub_0000000142C93380(Object_142C93380* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    VectorConstructorIterator(&pArg1->n20, 8, 5, (void(*)(void*))sub_0000000142C86FA0);
    VectorConstructorIterator(&pArg1->n48, 8, 5, (void(*)(void*))sub_0000000142C86FA0);
    sub_0000000142C86FA0(&pArg1->n70);
    sub_0000000142C86FA0(&pArg1->n78);
    sub_0000000142C86FA0(&pArg1->n80);
    sub_0000000142C86FA0(&pArg1->n88);
    sub_0000000142C86FA0(&pArg1->n90);
    sub_0000000142C86FA0(&pArg1->n98);
    pArg1->p118 = nullptr;
    pArg1->p120 = nullptr;
    return pArg1;
}
