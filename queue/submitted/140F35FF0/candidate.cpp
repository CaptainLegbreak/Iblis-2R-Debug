// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F35FF0;
struct Object_140F35FF0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
bool sub_0000000140F337A0(void*);   // 0x0000000140F337A0

// 0x0000000140F35FF0
bool sub_0000000140F35FF0(Object_140F35FF0* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 245)
    {
        if (pArg1->n14 >= 1 && !sub_00000001409A5180(pArg4, 18, 2))
            return true;
        int nLocal1 = 0;
        if (sub_0000000140C08760(pArg1->p08, pArg3, 0x20316671))
        {
            ++nLocal1;
            if (!sub_00000001409A5180(pArg4, 18, 5))
                return true;
        }
        if (sub_0000000140C08760(pArg1->p08, pArg3, 0x20796571))
        {
            ++nLocal1;
            if (!sub_00000001409A5180(pArg4, 18, 3))
                return true;
        }
        if (sub_0000000140C08760(pArg1->p08, pArg3, 0x20726871))
        {
            ++nLocal1;
            if (!sub_00000001409A5180(pArg4, 18, 6))
                return true;
        }
        if (sub_0000000140C08760(pArg1->p08, pArg3, 0x20726271))
        {
            ++nLocal1;
            if (!sub_00000001409A5180(pArg4, 18, 4))
                return true;
        }
        if (sub_0000000140C08760(pArg1->p08, pArg3, 0x20326671) && !sub_00000001409A5180(pArg4, 18, 7) && sub_0000000140F337A0(pArg1->p08))
            return true;
        if (nLocal1 == 4 && !sub_00000001409A5180(pArg4, 18, 5))
            return true;
    }
    return false;
}
