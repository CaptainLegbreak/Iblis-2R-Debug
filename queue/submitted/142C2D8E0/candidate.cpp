// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C2D8E0;
struct Object_142C2D8E0_1;
struct Object_142C2D8E0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_142C2D8E0
{
    char _unk0x00[0x8C];
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001410EAF70(void*);   // 0x00000001410EAF70
void* sub_00000001411228D0(void*);   // 0x00000001411228D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142CF4590(void*, void*);   // 0x0000000142CF4590

// 0x0000000142C2D8E0
void sub_0000000142C2D8E0(Object_142C2D8E0_1* pArg1, int nArg2, void* pArg3)
{
    Object_142C2D8E0 tLocal1;
    tLocal1 = *(Object_142C2D8E0*)sub_00000001410EAF70(pArg3);
    void* pLocal2 = &pArg1->n48;
    sub_0000000142CF4590(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001411228D0(&pArg1->n48);
}
