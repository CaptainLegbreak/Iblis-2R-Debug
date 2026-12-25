// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140909480;
struct Object_140909480_1;
struct Object_140909480
{
    Object_140909480_1* p00;            // 0x00
};
struct Object_140909480_1
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
};

extern char g_0000000149990368[];   // 0x0000000149990368
void sub_0000000140907980(void*, void*, void*);   // 0x0000000140907980

// 0x0000000140909480
void sub_0000000140909480(Object_140909480* pArg1, ...)
{
    sub_0000000140907980(g_0000000149990368, (void*)"Failed to initialize file manager", &pArg1->p00->nF8);
}
