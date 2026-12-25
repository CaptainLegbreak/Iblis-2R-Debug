// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C2A9C0;
struct Object_142C2A9C0_1;
struct Object_142C2A9C0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    void* _unk0x10[1];
};
struct Object_142C2A9C0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141122A90(void*);   // 0x0000000141122A90
void* sub_0000000142CF4880(void*, void*);   // 0x0000000142CF4880

// 0x0000000142C2A9C0
void* sub_0000000142C2A9C0(Object_142C2A9C0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142C2A9C0_1 tLocal2;
    tLocal2.f00 = 0.0f;
    tLocal2.f04 = 0.0f;
    tLocal2.f08 = 0.0f;
    tLocal2.f0C = 0.0f;
    sub_0000000142CF4880(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000141122A90(&pArg1->n48);
}
