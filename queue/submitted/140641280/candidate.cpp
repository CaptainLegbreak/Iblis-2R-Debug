// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140641280;
struct Object_140641280_1;
struct Object_140641280
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x3];
    int n104;                           // 0x104
};
struct Object_140641280_1
{
    int n00;                            // 0x00
};

extern char g_0000000145C5A84C[];   // 0x0000000145C5A84C
extern char g_0000000145C5A850[];   // 0x0000000145C5A850
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80

// 0x0000000140641280
void sub_0000000140641280(Object_140641280* pArg1, unsigned char nArg2, int nArg3)
{
    pArg1->n100 = nArg2;
    pArg1->n104 = ((Object_140641280_1*)sub_0000000140352A80(&nArg3, g_0000000145C5A850, g_0000000145C5A84C))->n00;
}
