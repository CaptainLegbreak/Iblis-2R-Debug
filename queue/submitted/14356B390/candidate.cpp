// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14354ADE0;
struct Object_14356B390;
struct Object_14356B390_1;
struct Object_14356B390_1
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    int n68;                                // 0x68
    char _unk0x6C[0x84];
    void* pF0;                              // 0xF0
    void* pF8;                              // 0xF8
    void* p100;                             // 0x100
    void* p108;                             // 0x108
};
struct Object_14356B390
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned int n60;                       // 0x60
    char _unk0x64[0x244];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x17];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x77];
    unsigned char n338;                     // 0x338
    char _unk0x339[0x117];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x5B7];
    void* pA08;                             // 0xA08
    char _unk0xA10[0xA0];
    void* pAB0;                             // 0xAB0
    void* pAB8;                             // 0xAB8
    unsigned char nAC0;                     // 0xAC0
};

void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void sub_000000014354A8C0(void*, void*, void*);   // 0x000000014354A8C0
void sub_000000014354ADE0(Object_14354ADE0*, int);   // 0x000000014354ADE0
void* sub_0000000143550A70(int);   // 0x0000000143550A70
bool sub_0000000143561770(void*, void*);   // 0x0000000143561770
bool sub_00000001435632C0(void*, void*);   // 0x00000001435632C0
bool sub_00000001435685C0(void*, void*, int);   // 0x00000001435685C0
bool sub_000000014356B580(void*, void*);   // 0x000000014356B580
bool sub_000000014356B6C0(void*, void*);   // 0x000000014356B6C0
bool sub_000000014356B810(void*, void*);   // 0x000000014356B810
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014356B390
bool sub_000000014356B390(Object_14356B390* pArg1, Object_14356B390_1* pArg2)
{
    sub_0000000143561770(&pArg1->n450, pArg2);
    bool bLocal1 = sub_000000014356B6C0(pArg1, pArg2);
    if (Byte(bLocal1) != Byte(0))
        return bLocal1;
    bLocal1 = sub_000000014356B810(pArg1, pArg2);
    if (Byte(bLocal1) != Byte(0))
        return bLocal1;
    sub_000000014354A8C0(&pArg1->n2A8, pArg2->p100, pArg2->p108);
    bLocal1 = sub_000000014356B580(pArg1, pArg2);
    if (Byte(bLocal1) != Byte(0))
        return bLocal1;
    sub_000000014354ADE0((Object_14354ADE0*)(&pArg1->n338), pArg2->n60);
    pArg1->pA08 = sub_0000000143550A70(pArg2->n68);
    if (pArg1->n60 > 0)
    {
        bLocal1 = sub_00000001435685C0(&pArg1->nAC0, &pArg1->n50, pArg1->n60);
        if (Byte(bLocal1) != Byte(0) && 0 != 1)
            LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance_dynamic.cpp", 163, (char const*)"Failed to initialize Patch Manifest, patching will be disabled. Error(%u) : %s", bLocal1, tactResultString(bLocal1));
    }
    bLocal1 = sub_00000001435632C0(&pArg1->n2C0, &pArg1->n50);
    if (Byte(bLocal1) != Byte(0))
        return bLocal1;
    pArg1->pAB0 = pArg2->pF0;
    pArg1->pAB8 = pArg2->pF8;
    return false;
}
