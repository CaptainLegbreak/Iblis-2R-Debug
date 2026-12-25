// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F71600;
struct Object_140F71600
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000140F6EC80(void*);   // 0x0000000140F6EC80
void sub_0000000140F6EE70(void*);   // 0x0000000140F6EE70

// 0x0000000140F71600
void sub_0000000140F71600(void* pArg1, Object_140F71600* pArg2)
{
    void* pLocal1 = sub_0000000140699710(&pArg2->n88);
    if (pLocal1 != (void*)0x7462A9D35ED5D3FFLL)
    {
        return;
    }
    else
    {
        sub_0000000140F6EC80(pArg1);
        sub_0000000140F6EE70(pArg1);
    }
}
