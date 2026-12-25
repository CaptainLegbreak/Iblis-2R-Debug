// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141573A10;
struct Object_141573A10
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    long long n48;                          // 0x48
    long long n50;                          // 0x50
};

extern char g_0000000145F958D0[];   // 0x0000000145F958D0
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000141574640(void*);   // 0x0000000141574640
void* sub_0000000141574BF0(void*);   // 0x0000000141574BF0
void sub_000000014157F710(void*, void*);   // 0x000000014157F710

// 0x0000000141573A10
void* sub_0000000141573A10(void* pArg1, long long nArg2, long long nArg3)
{
    ((Object_141573A10*)pArg1)->p00 = g_0000000145F958D0;
    sub_000000014033A4F0(&((Object_141573A10*)pArg1)->n08);
    sub_0000000141574BF0(&((Object_141573A10*)pArg1)->n10);
    sub_0000000141574640(&((Object_141573A10*)pArg1)->n30);
    ((Object_141573A10*)pArg1)->n48 = nArg2;
    ((Object_141573A10*)pArg1)->n50 = nArg3;
    void* pLocal1 = &((Object_141573A10*)pArg1)->n10;
    sub_000000014157F710(pLocal1, (void*)(((Object_141573A10*)pArg1)->n48 + ((Object_141573A10*)pArg1)->n50));
    return pArg1;
}
