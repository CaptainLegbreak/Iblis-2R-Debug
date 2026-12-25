// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141000A70_1;
struct Object_141002FA0;
struct Object_141002FA0
{
    int n00;                            // 0x00
};

extern Object_141000A70_1 g_000000014A96BAE8[];   // 0x000000014A96BAE8
void sub_000000014100C900(float, float, float, float, int, int);   // 0x000000014100C900

// 0x0000000141002FA0
void sub_0000000141002FA0(int nArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6)
{
    Object_141002FA0 tLocal1;
    tLocal1.n00 = ((int*)g_000000014A96BAE8)[nArg5];
    *(unsigned char*)((char*)&tLocal1 + 3) = nArg6;
    sub_000000014100C900((float)nArg1 + 0.5f, (float)nArg2 + 0.5f, (float)nArg3 + 0.5f, (float)nArg4 + 0.5f, tLocal1.n00, 3);
}
