// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F39BA0;
struct Object_140F39BA0_1;
struct UNIT;
struct Object_140F39BA0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F39BA0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
int sub_0000000140DA0AC0(void*, int);   // 0x0000000140DA0AC0

// 0x0000000140F39BA0
void sub_0000000140F39BA0(Object_140F39BA0* pArg1, Object_140F39BA0_1* pArg2)
{
    Object_140F39BA0* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 20, 0);
    short nLocal4 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 184);
    if (nLocal3 == 1)
    {
        if (sub_0000000140DA0AC0(pLocal1, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 188)))
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 6);
        return;
    }
    unsigned char* pLocal5 = &pLocal1->n20;
    if (nLocal4 == 254 && *pLocal5 == 1)
        return;
    if (sub_00000001409A5180(pLocal2, 20, 1))
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 5);
        return;
    }
    void* pLocal6 = sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20343367);
    if (pLocal6)
    {
        if (nLocal4 == 245 && !sub_00000001409A5180(pLocal2, 20, 4))
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 3);
        else
        {
            if (nLocal4 == 254)
            {
                if (!sub_00000001409A5180(pLocal2, 20, 1) && !sub_00000001409A5180(pLocal2, 20, 0))
                    sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 2);
                return;
            }
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 2);
        }
        return;
    }
    void* pLocal7 = sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x2034336A);
    if (pLocal7)
    {
        if (!sub_00000001409A5180(pLocal2, 20, 2))
        {
            if (nLocal4 == 245 || nLocal4 == 252)
            {
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 0);
                return;
            }
        }
        else if (nLocal4 == 245 || nLocal4 == 252)
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 7);
            return;
        }
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 1);
    }
}
