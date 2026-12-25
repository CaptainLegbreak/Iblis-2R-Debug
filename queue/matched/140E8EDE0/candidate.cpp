// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct UNIT;

D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140E905A0(void*, unsigned short, int);   // 0x0000000140E905A0

// 0x0000000140E8EDE0
void sub_0000000140E8EDE0(UNIT* pArg1, int nArg2)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    sub_0000000140E905A0(pLocal1, 32, nArg2);
}
