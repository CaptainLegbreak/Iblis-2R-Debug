// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BE0A10;
struct Object_140BE0A10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char g_0000000145D13980[];   // 0x0000000145D13980
void sub_0000000140BC1710(void*);   // 0x0000000140BC1710

// 0x0000000140BE0A10
void* sub_0000000140BE0A10(Object_140BE0A10* pArg1, void* pArg2)
{
    sub_0000000140BC1710(pArg1);
    pArg1->p00 = g_0000000145D13980;
    pArg1->p08 = pArg2;
    return pArg1;
}
