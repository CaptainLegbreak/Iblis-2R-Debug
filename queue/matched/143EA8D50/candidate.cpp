// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EA8D50;
struct Object_143EA8D50_1;
struct Object_143EA8D50_2;
struct Object_143EA8D50
{
    Object_143EA8D50_2* p00;            // 0x00
};
struct Object_143EA8D50_1
{
    Object_143EA8D50* p00;              // 0x00
};
struct Object_143EA8D50_2
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};

extern char g_0000000149C86D38[];   // 0x0000000149C86D38
void sub_0000000143EA82B0(void*, void*, void*);   // 0x0000000143EA82B0

// 0x0000000143EA8D50
void sub_0000000143EA8D50(Object_143EA8D50_1* pArg1, ...)
{
    sub_0000000143EA82B0(g_0000000149C86D38, (void*)"Failed to allocate a file block for our tiles!", &pArg1->p00->p00->n60);
}
