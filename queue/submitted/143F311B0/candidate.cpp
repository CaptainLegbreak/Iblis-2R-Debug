// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x84];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0xDB];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x7];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x257];
    void* p3D0;                             // 0x3D0
    void* p3D8;                             // 0x3D8
    void* p3E0;                             // 0x3E0
    void* p3E8;                             // 0x3E8
    void* p3F0;                             // 0x3F0
    unsigned char n3F8;                     // 0x3F8
    char _unk0x3F9[0x3];
    int n3FC;                               // 0x3FC
};

extern char g_00000001489C1710[];   // 0x00000001489C1710
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0
void* sub_0000000143F2F5C0(void*, void*);   // 0x0000000143F2F5C0

// 0x0000000143F311B0
void* sub_0000000143F311B0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C1710;
    void* pLocal1 = &pArg1->n168;
    sub_0000000143F2F5C0(pLocal1, nullptr);
    pArg1->n170 = 0;
    VectorConstructorIterator(&pArg1->n178, 40, 15, (void(*)(void*))(void*)InlineString16);
    pArg1->p3D0 = nullptr;
    pArg1->p3D8 = nullptr;
    pArg1->p3E0 = nullptr;
    pArg1->p3E8 = nullptr;
    pArg1->p3F0 = nullptr;
    pArg1->n3F8 = 0;
    pArg1->n3FC = 2;
    pArg1->n8C = 1;
    return pArg1;
}
