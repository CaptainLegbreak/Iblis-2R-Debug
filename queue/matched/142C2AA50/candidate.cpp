// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C2AA50;
struct Object_142C2AA50_1;
struct Object_142C2AA50_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_142C2AA50
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D2680(void*);   // 0x00000001413D2680
void* sub_0000000142CF48C0(void*, void*);   // 0x0000000142CF48C0

// 0x0000000142C2AA50
void* sub_0000000142C2AA50(Object_142C2AA50* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142C2AA50_1 tLocal2;
    tLocal2.f00 = 0.0f;
    tLocal2.f04 = 1.0f;
    tLocal2.n08 = 0;
    tLocal2.n09 = 0;
    sub_0000000142CF48C0(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D2680(&pArg1->n48);
}
