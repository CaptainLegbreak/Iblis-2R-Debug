// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C2E490;
struct Object_142C2E490_1;
struct Object_142C2E490_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_142C2E490
{
    char _unk0x00[0x6C];
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D4980(void*);   // 0x00000001413D4980
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142C364A0(void*);   // 0x0000000142C364A0
void* sub_0000000142CF4C40(void*, void*);   // 0x0000000142CF4C40

// 0x0000000142C2E490
void sub_0000000142C2E490(Object_142C2E490_1* pArg1, int nArg2, void* pArg3)
{
    Object_142C2E490 tLocal1;
    tLocal1 = *(Object_142C2E490*)sub_0000000142C364A0(pArg3);
    void* pLocal2 = &pArg1->n48;
    sub_0000000142CF4C40(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D4980(&pArg1->n48);
}
