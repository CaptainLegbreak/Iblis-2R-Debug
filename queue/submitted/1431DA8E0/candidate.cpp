// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1431DA8E0;
struct Object_1431DA8E0_1;
struct Object_1431DA8E0_1
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xCF];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x13];
    float f1EC;                             // 0x1EC
    char _unk0x1F0[0x10];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x7];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                     // 0x210
    unsigned char n211;                     // 0x211
    char _unk0x212[0x6];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
};
struct Object_1431DA8E0
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xCF];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x13];
    float f1EC;                             // 0x1EC
    char _unk0x1F0[0x10];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x7];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                     // 0x210
    unsigned char n211;                     // 0x211
    char _unk0x212[0x6];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
};

bool sub_0000000141A5C550(void*, void*);   // 0x0000000141A5C550
bool sub_0000000143170610(void*, void*);   // 0x0000000143170610

// 0x00000001431DA8E0
bool sub_00000001431DA8E0(Object_1431DA8E0* pArg1, Object_1431DA8E0_1* pArg2)
{
    if (!sub_0000000143170610(pArg1, pArg2))
        return false;
    Object_1431DA8E0_1* pLocal1 = pArg2;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    return Byte(pArg1->n200) == Byte(pLocal1->n200) && (pLocal6 = &pArg1->n100, sub_0000000141A5C550(pLocal6, &pLocal1->n100)) && (pLocal5 = &pArg1->n1D0, sub_0000000141A5C550(pLocal5, &pLocal1->n1D0)) && (pLocal4 = &pArg1->n1D8, sub_0000000141A5C550(pLocal4, &pLocal1->n1D8)) && (pLocal3 = &pArg1->n208, sub_0000000141A5C550(pLocal3, &pLocal1->n208)) && pArg1->n210 == pLocal1->n210 && Byte(pArg1->n211) == Byte(pLocal1->n211) && (pLocal2 = &pArg1->n218, sub_0000000141A5C550(pLocal2, &pLocal1->n218)) && Byte(pArg1->n220) == Byte(pLocal1->n220) && pArg1->f1EC == pLocal1->f1EC;
}
