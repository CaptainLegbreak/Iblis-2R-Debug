// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141079F10;
struct Object_142C2B320;
struct Object_142C2B320_1;
struct Object_142C2B320_1
{
    char _unk0x00[0xC0];
};
struct Object_142C2B320
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000141079F10(Object_141079F10*, int);   // 0x0000000141079F10
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000142CA1310(void*);   // 0x0000000142CA1310
void* sub_0000000142CE0470(void*);   // 0x0000000142CE0470
void* sub_0000000142CF4B40(void*, void*);   // 0x0000000142CF4B40

// 0x0000000142C2B320
void sub_0000000142C2B320(Object_142C2B320* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142C2B320_1 tLocal2;
    sub_000000014052EE80(&tLocal2);
    sub_0000000142CF4B40(pLocal1, &tLocal2);
    sub_0000000142CA1310(&tLocal2);
    sub_0000000141079F10((Object_141079F10*)pArg1, nArg2);
    sub_0000000142CE0470(&pArg1->n48);
}
