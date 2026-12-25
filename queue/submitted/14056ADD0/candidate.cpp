// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_000000014056D730(void*);   // 0x000000014056D730
void sub_000000014056D850(void*);   // 0x000000014056D850
void* sub_000000014065E600(void*);   // 0x000000014065E600
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00

// 0x000000014056ADD0
void sub_000000014056ADD0(void* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return;
    if (!UnitGetType(pArg2))
    {
        if (sub_0000000142959C00((char const*)"Skills.txt", 0))
            sub_000000014056D730(pArg2);
        return;
    }
    if (UnitGetType(pArg2) == 1)
    {
        void* pLocal1 = sub_000000014065E600(pArg2);
        if (pLocal1)
            sub_000000014056D730(pLocal1);
        else
            sub_000000014056D730(pArg2);
        return;
    }
    if (UnitGetType(pArg2) == 3 && sub_0000000142959C00((char const*)"Missiles.txt", 0))
        sub_000000014056D850(pArg2);
}
