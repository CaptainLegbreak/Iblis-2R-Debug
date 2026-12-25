// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413975F0;
struct Object_1413975F0_1;
struct Object_1413975F0
{
    Object_1413975F0_1* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_1413975F0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};

extern char g_00000001499FC700[];   // 0x00000001499FC700
void sub_000000014119E9B0(void*, void*, void*, void*);   // 0x000000014119E9B0

// 0x00000001413975F0
void sub_00000001413975F0(Object_1413975F0* pArg1, ...)
{
    sub_000000014119E9B0(g_00000001499FC700, (void*)"Instance exists, but attachment ID differs. This shouldn't happen.", &pArg1->p00->n60, pArg1->p08);
}
