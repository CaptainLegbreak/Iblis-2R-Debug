// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C91AD0;
struct Object_142C95F10;
struct Object_142C91AD0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x48];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x74F];
    unsigned char n7B8;                     // 0x7B8
    char _unk0x7B9[0xAF7];
    unsigned char n12B0;                    // 0x12B0
    char _unk0x12B1[0x3A7];
    unsigned char n1658;                    // 0x1658
    char _unk0x1659[0x3A7];
    unsigned char n1A00;                    // 0x1A00
    char _unk0x1A01[0x3A7];
    unsigned char n1DA8;                    // 0x1DA8
    char _unk0x1DA9[0x37];
    unsigned char n1DE0;                    // 0x1DE0
    char _unk0x1DE1[0xF];
    unsigned char n1DF0;                    // 0x1DF0
    char _unk0x1DF1[0x5FF];
    unsigned char n23F0;                    // 0x23F0
    char _unk0x23F1[0x27];
    unsigned char n2418;                    // 0x2418
    char _unk0x2419[0x47];
    unsigned char n2460;                    // 0x2460
    char _unk0x2461[0x47];
    unsigned char n24A8;                    // 0x24A8
    char _unk0x24A9[0xA37];
    unsigned char n2EE0;                    // 0x2EE0
    char _unk0x2EE1[0x3F];
    unsigned char n2F20;                    // 0x2F20
    char _unk0x2F21[0x77];
    unsigned char n2F98;                    // 0x2F98
    char _unk0x2F99[0x1F];
    unsigned char n2FB8;                    // 0x2FB8
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142B6DDA0(void*);   // 0x0000000142B6DDA0
void* sub_0000000142C8DC20(void*);   // 0x0000000142C8DC20
void* sub_0000000142C913E0(void*);   // 0x0000000142C913E0
void* sub_0000000142C91CF0(void*);   // 0x0000000142C91CF0
void* sub_0000000142C931E0(void*);   // 0x0000000142C931E0
void* sub_0000000142C93FF0(void*);   // 0x0000000142C93FF0
void* sub_0000000142C95F10(Object_142C95F10*);   // 0x0000000142C95F10
void* sub_0000000142C98010(void*);   // 0x0000000142C98010
void* sub_0000000142C98A10(void*);   // 0x0000000142C98A10
void* sub_0000000142C98A90(void*);   // 0x0000000142C98A90
void* sub_00000001430E0820(void*);   // 0x00000001430E0820

// 0x0000000142C91AD0
void* sub_0000000142C91AD0(Object_142C91AD0* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    VectorConstructorIterator(&pArg1->n68, 936, 2, (void(*)(void*))sub_0000000142C98010);
    VectorConstructorIterator(&pArg1->n7B8, 936, 3, (void(*)(void*))sub_0000000142C98010);
    sub_0000000142C98010(&pArg1->n12B0);
    sub_0000000142C98010(&pArg1->n1658);
    sub_0000000142C98010(&pArg1->n1A00);
    sub_0000000142C931E0(&pArg1->n1DA8);
    sub_0000000142B6DDA0(&pArg1->n1DE0);
    sub_00000001430E0820(&pArg1->n1DF0);
    sub_0000000142C93FF0(&pArg1->n23F0);
    sub_0000000142C98A10(&pArg1->n2418);
    sub_0000000142C98A10(&pArg1->n2460);
    sub_0000000142C98A90(&pArg1->n24A8);
    sub_0000000142C91CF0(&pArg1->n2EE0);
    sub_0000000142C95F10((Object_142C95F10*)(&pArg1->n2F20));
    sub_0000000142C913E0(&pArg1->n2F98);
    sub_0000000142C8DC20(&pArg1->n2FB8);
    return pArg1;
}
