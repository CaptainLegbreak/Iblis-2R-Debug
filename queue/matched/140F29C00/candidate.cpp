// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140F29C00;
struct Object_140F29C00_1;
struct Object_140F29C00_2;
struct UNIT;
struct Object_140F29C00_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140F29C00_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F29C00
{
    char _unk0x00[0x8];
    Object_140F29C00_2* p08;                // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};

extern int g_00000001499EC678[];   // 0x00000001499EC678
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560

// 0x0000000140F29C00
void sub_0000000140F29C00(Object_140F29C00* pArg1, Object_140F29C00_1* pArg2)
{
    Object_140F29C00* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 13);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp", 236);
    int nLocal6 = sub_00000001409A5180(pLocal2, 26, 7);
    int nLocal7 = sub_00000001409A5180(pLocal2, 26, 6);
    int nLocal8 = sub_00000001409A5180(pLocal2, 26, 9);
    int nLocal9 = sub_00000001409A5180(pLocal2, 26, 8);
    if (Byte(pLocal1->p08->n106) == Byte(1))
    {
        if (nLocal6 != 0 && nLocal5 == 367)
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 2);
            return;
        }
        if (nLocal7 != 0 && nLocal5 == 246)
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 2);
            return;
        }
        if (nLocal6 != 0)
        {
            if (nLocal5 == 246)
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 3);
            return;
        }
        if (nLocal7 != 0)
        {
            if (nLocal5 == 367)
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 3);
            return;
        }
    }
    if (nLocal3 == 1)
    {
        if (Byte(pLocal1->p08->n106) != Byte(1))
        {
            if (nLocal8 == 0)
            {
                if (nLocal5 == 367)
                    sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 4);
                else if (nLocal5 == 246)
                    sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 5);
            }
            if (nLocal9 == 0)
            {
                if (nLocal5 == 246)
                    sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 4);
                else if (nLocal5 == 367)
                    sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 5);
            }
        }
        return;
    }
    if (pLocal1->n14 >= 4 && nLocal4 == 0)
        return;
    if (!pLocal1->n11)
        return;
    if (!pLocal1->n14)
        return;
    int nLocal10 = g_00000001499EC678[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal10 != -1 && (unsigned long long)(long long)nLocal10 < 7)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, nLocal10);
}
