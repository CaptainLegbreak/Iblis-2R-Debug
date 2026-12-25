// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14048ADA0;
struct Object_14048ADA0
{
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};

extern char g_0000000149D56C50[];   // 0x0000000149D56C50
void* sub_000000014048CD30(void*, void*);   // 0x000000014048CD30

// 0x000000014048ADA0
void sub_000000014048ADA0(unsigned int nArg1)
{
    ((Object_14048ADA0*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)nArg1))->n0C = 19;
    ((Object_14048ADA0*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)nArg1))->n0E = 19;
}
