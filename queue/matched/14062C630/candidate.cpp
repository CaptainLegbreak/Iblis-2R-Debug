// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_000000014048E7B0(int, int, int, int);   // 0x000000014048E7B0
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
void sub_000000014062C290(void*, int);   // 0x000000014062C290
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0

// 0x000000014062C630
void sub_000000014062C630(UNIT* pArg1, float fArg2)
{
    int nLocal1 = sub_0000000140AF1AE0(pArg1);
    int nLocal2 = sub_0000000140AF0A60(pArg1);
    void* pLocal3 = sub_000000014039C750(nLocal1, 2);
    if (!pLocal3)
    {
        sub_000000014061C6E0(pArg1, fArg2);
        return;
    }
    if (nLocal2 == 10)
        sub_000000014062C290(pArg1, nLocal1);
    if (nLocal2 == 10)
        sub_000000014048E7B0(4, 80, 80, 400);
    sub_0000000140AF0910(pArg1);
    sub_000000014061C6E0(pArg1, fArg2);
}
