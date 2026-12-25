// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BA2BA0;
struct Object_140BA2BA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F07];
    unsigned char n1F08;                // 0x1F08
    char _unk0x1F09[0x12E97];
    int n14DA0;                         // 0x14DA0
    int n14DA4;                         // 0x14DA4
    unsigned char n14DA8;               // 0x14DA8
};

extern unsigned char g_0000000145D01E7E;   // 0x0000000145D01E7E
void* sub_0000000140A197F0(void*, unsigned char);   // 0x0000000140A197F0
void sub_0000000140BA1F80(void*);   // 0x0000000140BA1F80
void sub_0000000140BA1FB0(void*);   // 0x0000000140BA1FB0

// 0x0000000140BA2BA0
void* sub_0000000140BA2BA0(Object_140BA2BA0* pArg1)
{
    sub_0000000140BA1F80(&pArg1->n00);
    sub_0000000140BA1FB0(&pArg1->n1F08);
    pArg1->n14DA0 = 0;
    pArg1->n14DA4 = 1;
    void* pLocal1 = &pArg1->n14DA8;
    sub_0000000140A197F0(pLocal1, g_0000000145D01E7E);
    return pArg1;
}
