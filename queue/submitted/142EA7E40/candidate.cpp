// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EA7E40;
struct Object_142EA7E40
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x1C];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
};

void sub_0000000141238590(void*, int);   // 0x0000000141238590

// 0x0000000142EA7E40
void sub_0000000142EA7E40(Object_142EA7E40* pArg1, void* pArg2)
{
    if (!pArg1->n48)
    {
        pArg1->n20 = 0;
        sub_0000000141238590(pArg2, pArg1->n40);
    }
}
