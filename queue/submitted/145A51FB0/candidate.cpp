// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A51FB0;
struct Object_145A51FB0
{
    char _unk0x00[0x80];
    char* p80;                              // 0x80
    char* p88;                              // 0x88
};

bool sub_0000000145A541D0(char, char, char, char, char, char);   // 0x0000000145A541D0

// 0x0000000145A51FB0
void sub_0000000145A51FB0(Object_145A51FB0* pArg1)
{
    while (pArg1->p88 != pArg1->p80)
    {
        if ((*pArg1->p88 < 48 || *pArg1->p88 > 57) && !sub_0000000145A541D0(*pArg1->p88, 46, 101, 69, 43, 45))
            break;
        ++pArg1->p88;
    }
}
