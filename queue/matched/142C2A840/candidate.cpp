// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141079F10;
struct Object_142C2A840;
struct Object_142C2A840_1;
struct Object_142C2A840_1
{
    char _unk0x00[0x60];
};
struct Object_142C2A840
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_0000000141079F10(Object_141079F10*, int);   // 0x0000000141079F10
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000142C9F250(void*);   // 0x0000000142C9F250
void* sub_0000000142CE00F0(void*);   // 0x0000000142CE00F0
void* sub_0000000142CF4800(void*, void*);   // 0x0000000142CF4800

// 0x0000000142C2A840
void sub_0000000142C2A840(Object_142C2A840* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142C2A840_1 tLocal2;
    sub_00000001405715E0(&tLocal2);
    sub_0000000142CF4800(pLocal1, &tLocal2);
    sub_0000000142C9F250(&tLocal2);
    sub_0000000141079F10((Object_141079F10*)pArg1, nArg2);
    sub_0000000142CE00F0(&pArg1->n48);
}
