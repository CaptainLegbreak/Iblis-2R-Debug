// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F14E10;
struct Object_143F14E10_1;
struct Object_143F14E10
{
    Object_143F14E10_1* p00;            // 0x00
};
struct Object_143F14E10_1
{
    char _unk0x00[0x838];
    unsigned char n838;                 // 0x838
    char _unk0x839[0x7];
    unsigned char n840;                 // 0x840
};

extern char g_0000000149C8D578[];   // 0x0000000149C8D578
void sub_0000000143F14A20(void*, void*, void*);   // 0x0000000143F14A20

// 0x0000000143F14E10
void sub_0000000143F14E10(Object_143F14E10* pArg1, ...)
{
    sub_0000000143F14A20(g_0000000149C8D578, &pArg1->p00->n838, &pArg1->p00->n840);
}
