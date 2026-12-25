// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140578E70;
struct Object_140578E70
{
    int n00;                            // 0x00
};

extern bool g_0000000149DCCEF8[];   // 0x0000000149DCCEF8
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80

// 0x0000000140578E70
void sub_0000000140578E70(int nArg1, unsigned char nArg2)
{
    int nLocal1 = 40;
    int nLocal2 = 0;
    ((unsigned char*)g_0000000149DCCEF8)[((Object_140578E70*)sub_0000000140352A80(&nArg1, &nLocal2, &nLocal1))->n00] = nArg2;
}
