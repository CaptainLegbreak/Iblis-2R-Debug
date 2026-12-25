// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141000A70_1;
struct Object_141002B60;
struct Object_141002B60
{
    unsigned int n00;                   // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};

extern Object_141000A70_1 g_000000014A96BAE8[];   // 0x000000014A96BAE8
void sub_0000000141002C00(int, int, int, int, unsigned char, unsigned char, unsigned char, int, int);   // 0x0000000141002C00

// 0x0000000141002B60
void sub_0000000141002B60(int nArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, int nArg6, int nArg7)
{
    if (nArg3 >= nArg1 && nArg4 >= nArg2)
    {
        Object_141002B60 tLocal1;
        tLocal1.n00 = ((int*)g_000000014A96BAE8)[nArg5];
        sub_0000000141002C00(nArg1, nArg2, nArg3, nArg4, *(unsigned char*)((char*)&tLocal1 + 0), *(unsigned char*)((char*)&tLocal1 + 1), *(unsigned char*)((char*)&tLocal1 + 2), nArg6, nArg7);
    }
}
