// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct UNIT;

int ITEMS_CheckItemFlag(void*, int, int, void*);   // 0x0000000140A40170
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void sub_0000000140A43DE0(void*, unsigned char);   // 0x0000000140A43DE0
unsigned char sub_0000000140A44040(UNIT*);   // 0x0000000140A44040
int sub_0000000140A48C70(void*);   // 0x0000000140A48C70
int sub_0000000140C7DFA0(void*, void*, unsigned char, int, int);   // 0x0000000140C7DFA0

// 0x0000000140C799D0
void sub_0000000140C799D0(void* pArg1, void* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    int nLocal1;
    unsigned char nLocal2;
    switch (Byte(nArg4))
    {
    case Byte(56):
        nLocal1 = 0;
        if (sub_0000000140A48C70(pArg3) && !ITEMS_CheckItemFlag(pArg3, 16, 0xAA4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"))
            nLocal1 = 1;
        sub_0000000140C7DFA0(pArg1, pArg3, 11, 0, nLocal1);
        break;
    case Byte(57):
        nLocal2 = sub_0000000140A43D20(pArg3);
        sub_0000000140A43DE0(pArg3, sub_0000000140A44040(pArg3));
        sub_0000000140C7DFA0(pArg1, pArg3, 12, 0, 0);
        sub_0000000140A43DE0(pArg3, nLocal2);
    }
}
