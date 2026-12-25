// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F15B0;
struct Object_1431F15B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3A7];
    unsigned char n3C8;                     // 0x3C8
    char _unk0x3C9[0x7];
    unsigned char n3D0;                     // 0x3D0
};

void* sub_0000000142BAF220(void*, void*);   // 0x0000000142BAF220
void* sub_0000000142C98010(void*);   // 0x0000000142C98010
void* sub_00000001431F13F0(void*);   // 0x00000001431F13F0

// 0x00000001431F15B0
void* sub_00000001431F15B0(Object_1431F15B0* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    sub_0000000142C98010(&pArg1->n20);
    void* pLocal1 = &pArg1->n3C8;
    sub_0000000142BAF220(pLocal1, nullptr);
    sub_00000001431F13F0(&pArg1->n3D0);
    return pArg1;
}
