// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C2AC80;
struct Object_142C2AC80_1;
struct Object_142C2AC80_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_142C2AC80
{
    char _unk0x00[0x28];
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000142CE01D0(void*);   // 0x0000000142CE01D0
void* sub_0000000142CF4980(void*, void*);   // 0x0000000142CF4980

// 0x0000000142C2AC80
void sub_0000000142C2AC80(Object_142C2AC80_1* pArg1, int nArg2)
{
    Object_142C2AC80 tLocal1 = {};
    void* pLocal2 = &pArg1->n48;
    sub_0000000142CF4980(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000142CE01D0(&pArg1->n48);
}
