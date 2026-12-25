// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141000A70_1;
struct Object_141002D00;
struct Object_141002D00
{
    int n00;                            // 0x00
};

extern Object_141000A70_1 g_000000014A96BAE8[];   // 0x000000014A96BAE8
void sub_0000000141007BC0(float, float, float, float, int, int);   // 0x0000000141007BC0

// 0x0000000141002D00
void sub_0000000141002D00(int nArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6)
{
    if (nArg3 >= nArg1 && nArg4 >= nArg2)
    {
        Object_141002D00 tLocal1;
        tLocal1.n00 = ((int*)g_000000014A96BAE8)[nArg5];
        *(unsigned char*)((char*)&tLocal1 + 3) = nArg6;
        sub_0000000141007BC0((float)nArg1, (float)nArg4, (float)(nArg3 - nArg1), (float)(nArg4 - nArg2), tLocal1.n00, 3);
    }
}
