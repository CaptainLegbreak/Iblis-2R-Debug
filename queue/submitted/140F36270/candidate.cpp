// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F36270;
struct Object_140F36270_1;
struct UNIT;
struct Object_140F36270_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F36270
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
bool sub_0000000140F337A0(void*);   // 0x0000000140F337A0

// 0x0000000140F36270
void sub_0000000140F36270(Object_140F36270* pArg1, Object_140F36270_1* pArg2)
{
    Object_140F36270* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp", 164);
    if (nLocal3 == 245)
    {
        if (pLocal1->n14 >= 1 && !sub_00000001409A5180(pLocal2, 18, 2))
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 0);
            return;
        }
        int nLocal4 = 0;
        int nLocal5 = 0;
        int nLocal6 = 0;
        int nLocal7 = 0;
        int nLocal8 = 0;
        int nLocal9 = 0;
        if (sub_0000000140C08760(pLocal1->p08, pArg2->p18, 0x20326671))
        {
            ++nLocal5;
            if (!sub_00000001409A5180(pLocal2, 18, 7) && sub_0000000140F337A0(pLocal1->p08))
            {
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 5);
                return;
            }
        }
        if (sub_0000000140C08760(pLocal1->p08, pArg2->p18, 0x20316671))
        {
            ++nLocal4;
            ++nLocal6;
            if (!sub_00000001409A5180(pLocal2, 18, 5))
            {
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 4);
                return;
            }
        }
        if (sub_0000000140C08760(pLocal1->p08, pArg2->p18, 0x20796571))
        {
            ++nLocal4;
            ++nLocal7;
            if (!sub_00000001409A5180(pLocal2, 18, 3))
            {
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 1);
                return;
            }
        }
        if (sub_0000000140C08760(pLocal1->p08, pArg2->p18, 0x20726871))
        {
            ++nLocal4;
            ++nLocal8;
            if (!sub_00000001409A5180(pLocal2, 18, 6))
            {
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 2);
                return;
            }
        }
        if (sub_0000000140C08760(pLocal1->p08, pArg2->p18, 0x20726271))
        {
            ++nLocal4;
            ++nLocal9;
            if (!sub_00000001409A5180(pLocal2, 18, 4))
            {
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 3);
                return;
            }
        }
        if (nLocal4 > 0)
        {
            if (nLocal6 != 0)
            {
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 10);
                return;
            }
            if (nLocal8 != 0)
            {
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 8);
                return;
            }
            if (nLocal7 != 0)
            {
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 7);
                return;
            }
            if (nLocal9 != 0)
            {
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 9);
                return;
            }
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 6);
            return;
        }
        if (nLocal5 != 0)
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 11);
            return;
        }
        if (sub_00000001409A5180(pLocal2, 18, 2))
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 6);
    }
}
