// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CC2220;
struct Object_142CC2220
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x10];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
};

void sub_0000000141238590(void*, int);   // 0x0000000141238590

// 0x0000000142CC2220
void sub_0000000142CC2220(Object_142CC2220* pArg1, void* pArg2)
{
    if (!pArg1->n38)
    {
        pArg1->n1C = 0;
        sub_0000000141238590(pArg2, pArg1->n30);
    }
}
