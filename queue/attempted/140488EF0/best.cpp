// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140488EF0;
struct Object_140488EF0
{
    char _unk0x00[0xE];
    short n0E;                          // 0x0E
};

extern char g_0000000149D56C50[];   // 0x0000000149D56C50
void* sub_000000014048CD30(void*, void*);   // 0x000000014048CD30

// 0x0000000140488EF0
int sub_0000000140488EF0(unsigned int nArg1)
{
    return ((Object_140488EF0*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)nArg1))->n0E;
}
