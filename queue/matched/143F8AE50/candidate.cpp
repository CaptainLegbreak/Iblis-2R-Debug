// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F8AE50;
struct Object_143F8AE50_1;
struct Object_143F8AE50
{
    Object_143F8AE50_1* p00;            // 0x00
};
struct Object_143F8AE50_1
{
    char _unk0x00[0x508];
    unsigned char n508;                 // 0x508
};

extern char g_0000000149C945B0[];   // 0x0000000149C945B0
void sub_0000000143F8A4A0(void*, void*, void*);   // 0x0000000143F8A4A0

// 0x0000000143F8AE50
void sub_0000000143F8AE50(Object_143F8AE50* pArg1, ...)
{
    sub_0000000143F8A4A0(g_0000000149C945B0, (void*)"Invalid gold selection mode: %d", &pArg1->p00->n508);
}
