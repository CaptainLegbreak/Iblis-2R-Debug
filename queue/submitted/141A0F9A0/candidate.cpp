// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0F9A0;
struct Object_141A0F9A0_1;
struct Object_141A0F9A0_2;
struct Object_141A0F9A0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141A0F9A0_1
{
    void* _unk0x00[4];
};
struct Object_141A0F9A0
{
    void* _unk0x00[3];
};

extern char g_000000014AF7A408[];   // 0x000000014AF7A408
bool sub_0000000141A10AC0(void*, void*);   // 0x0000000141A10AC0
void* sub_0000000141A10CF0(void*);   // 0x0000000141A10CF0
void* sub_0000000141A10D80(void*);   // 0x0000000141A10D80
void* sub_0000000141A10DE0(void*);   // 0x0000000141A10DE0
void* sub_0000000141A11710(void*, void*);   // 0x0000000141A11710
void* sub_0000000141A11940(void*, void*);   // 0x0000000141A11940
int sub_0000000141A12D60(void*);   // 0x0000000141A12D60
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141A0F9A0
int sub_0000000141A0F9A0()
{
    Object_141A0F9A0 tLocal1;
    sub_0000000141A11710(g_000000014AF7A408, &tLocal1);
    Object_141A0F9A0_1 tLocal2;
    for (; sub_0000000141A10AC0(&tLocal1, sub_0000000141A11940(g_000000014AF7A408, &tLocal2)); sub_0000000141A10DE0(&tLocal1))
    {
        void* pLocal3 = &((Object_141A0F9A0_2*)sub_0000000141A10CF0(&tLocal1))->n08;
        sub_0000000141A12D60(sub_0000000141A10D80(pLocal3));
    }
    return 0;
}
