// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D7FC0;
struct Object_1410D7FC0
{
    char _unk0x00[0x8];
};

bool sub_00000001410C83E0(void*, void*);   // 0x00000001410C83E0
void sub_00000001410F34B0(void*, void*);   // 0x00000001410F34B0

// 0x00000001410D7FC0
void* sub_00000001410D7FC0(Object_1410D7FC0* pArg1, Object_1410D7FC0* pArg2, void* pArg3, unsigned char nArg4)
{
    for (;;)
    {
        if (pArg1 != pArg2 && sub_00000001410C83E0(&pArg3, pArg1))
        {
            ++pArg1;
            continue;
        }
        if (pArg1 == pArg2)
            break;
        --pArg2;
        while (pArg1 != pArg2 && !sub_00000001410C83E0(&pArg3, pArg2))
        {
            --pArg2;
        }
        if (pArg1 == pArg2)
            break;
        sub_00000001410F34B0(pArg1, pArg2);
        ++pArg1;
    }
    return pArg1;
}
