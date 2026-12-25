// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FFDD00;
struct Object_142FFDD00_1;
struct Object_142FFDD00
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                  // 0x90
};
struct Object_142FFDD00_1
{
    void* _unk0x00[4];
};

extern char g_0000000147C0A220[];   // 0x0000000147C0A220
float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0

// 0x0000000142FFDD00
void* sub_0000000142FFDD00(Object_142FFDD00* pArg1)
{
    pArg1->p00 = 0;
    sub_0000000140A18BF0(&pArg1->n08);
    *(Object_142FFDD00_1*)(&pArg1->n90) = *(Object_142FFDD00_1*)g_0000000147C0A220;
    return pArg1;
}
