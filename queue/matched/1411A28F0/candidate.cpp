// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411A28F0;
struct Object_1411A28F0_1;
struct Object_1411A28F0
{
    int n00;                            // 0x00
};
struct Object_1411A28F0_1
{
    int n00;                            // 0x00
};

extern char g_0000000145E6DD10[];   // 0x0000000145E6DD10

// 0x00000001411A28F0
bool sub_00000001411A28F0(void* pArg1, Object_1411A28F0* pArg2, Object_1411A28F0_1* pArg3)
{
    return ((int*)g_0000000145E6DD10)[pArg2->n00] < ((int*)g_0000000145E6DD10)[pArg3->n00];
}
