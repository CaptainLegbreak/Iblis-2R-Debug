// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14305CE40;
struct Object_14305CE40_1;
struct Object_14305CE40_2;
struct Object_14305CE40
{
    void* p00;                          // 0x00
    Object_14305CE40_2* p08;            // 0x08
};
struct Object_14305CE40_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14305CE40_2
{
    Object_14305CE40_1* p00;            // 0x00
};

extern char g_0000000149A812D0[];   // 0x0000000149A812D0
bool sub_0000000141584510(void*, void*, void*, void*);   // 0x0000000141584510

// 0x000000014305CE40
bool sub_000000014305CE40(Object_14305CE40* pArg1, ...)
{
    return sub_0000000141584510(g_0000000149A812D0, (void*)"Failed to create vertex buffer", pArg1->p00, &pArg1->p08->p00->n00);
}
