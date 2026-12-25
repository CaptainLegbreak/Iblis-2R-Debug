// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F36D40;
struct Object_140F36D40_1;
struct UNIT;
struct Object_140F36D40_1
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
};
struct Object_140F36D40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140F36CD0(void*, void*, unsigned char);   // 0x0000000140F36CD0

// 0x0000000140F36D40
void sub_0000000140F36D40(Object_140F36D40_1* pArg1, Object_140F36D40* pArg2)
{
    void* pLocal1 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (!sub_00000001409A5180(pLocal1, 15, 0) || sub_00000001409A5180(pLocal1, 18, 0))
        return;
    int nLocal2 = sub_0000000140A41D30(pArg2->p10);
    Object_140F36D40_1* pLocal3 = pArg1;
    unsigned char nLocal4 = 0;
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = 0;
    unsigned char nLocal7 = 0;
    unsigned char nLocal8 = 0;
    unsigned char nLocal9 = 0;
    if (!sub_00000001409A5180(pLocal1, 18, 2))
        nLocal4 = 1;
    if (!sub_00000001409A5180(pLocal1, 18, 3))
        nLocal5 = 1;
    if (!sub_00000001409A5180(pLocal1, 18, 4))
        nLocal7 = 1;
    if (!sub_00000001409A5180(pLocal1, 18, 5))
        nLocal6 = 1;
    if (!sub_00000001409A5180(pLocal1, 18, 6))
        nLocal8 = 1;
    if (!sub_00000001409A5180(pLocal1, 18, 7))
        nLocal9 = 1;
    unsigned char nLocal10 = 0;
    unsigned char nLocal11 = 0;
    unsigned char nLocal12 = 0;
    unsigned char nLocal13 = 0;
    unsigned char nLocal14 = 0;
    int nLocal15 = 0;
    if (sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20316671))
    {
        nLocal13 = 1;
        ++nLocal15;
    }
    if (sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20326671))
        nLocal14 = 1;
    if (sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20796571))
    {
        ++nLocal15;
        nLocal10 = 1;
    }
    if (sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20726271))
    {
        ++nLocal15;
        nLocal12 = 1;
    }
    if (sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20726871))
    {
        ++nLocal15;
        nLocal11 = 1;
    }
    if (nLocal2 == 0x20326671)
    {
        if (pLocal3->n13)
            pLocal3->n13 = 7;
        if (!sub_00000001409A5180(pLocal1, 15, 0))
        {
            if (nLocal9)
                sub_0000000140F36CD0(pLocal3, pArg2, 5);
            else
                sub_0000000140F36CD0(pLocal3, pArg2, 6);
        }
        return;
    }
    else if (nLocal2 == 0x20316671)
    {
        if (!nLocal10)
            sub_0000000140F36CD0(pLocal3, pArg2, 1);
        else if (!nLocal12)
            sub_0000000140F36CD0(pLocal3, pArg2, 2);
        else if (!nLocal11)
            sub_0000000140F36CD0(pLocal3, pArg2, 4);
        else if (!nLocal6)
            sub_0000000140F36CD0(pLocal3, pArg2, 7);
        else
            sub_0000000140F36CD0(pLocal3, pArg2, 5);
        return;
    }
    else if (nLocal2 == 0x20796571)
    {
        if (!nLocal12)
            sub_0000000140F36CD0(pLocal3, pArg2, 2);
        else if (!nLocal13)
            sub_0000000140F36CD0(pLocal3, pArg2, 3);
        else if (!nLocal11)
            sub_0000000140F36CD0(pLocal3, pArg2, 4);
        else
            sub_0000000140F36CD0(pLocal3, pArg2, 7);
        return;
    }
    else if (nLocal2 == 0x20726871)
    {
        if (!nLocal12)
            sub_0000000140F36CD0(pLocal3, pArg2, 2);
        else if (!nLocal13)
            sub_0000000140F36CD0(pLocal3, pArg2, 3);
        else if (!nLocal10)
            sub_0000000140F36CD0(pLocal3, pArg2, 1);
        else
            sub_0000000140F36CD0(pLocal3, pArg2, 7);
        return;
    }
    else if (nLocal2 == 0x20726271)
    {
        if (!nLocal11)
        {
            sub_0000000140F36CD0(pLocal3, pArg2, 4);
            return;
        }
        if (!nLocal13)
        {
            sub_0000000140F36CD0(pLocal3, pArg2, 3);
            return;
        }
        if (!nLocal10)
        {
            sub_0000000140F36CD0(pLocal3, pArg2, 1);
            return;
        }
        sub_0000000140F36CD0(pLocal3, pArg2, 7);
    }
}
