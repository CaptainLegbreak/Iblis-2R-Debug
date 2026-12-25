// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A6A060;
struct Object_140A6A120;
struct Object_140A6A180;
struct Object_140C9ED20;
struct Object_140DB83F0;
struct Object_140DB83F0_1;
struct Object_140DB83F0_2;
struct Object_140DB83F0_3;
struct Object_140DB83F0_4;
struct Object_140DB83F0_5;
struct Object_140DB83F0_6;
struct Object_140DB83F0_7;
struct Object_140DB83F0_8;
struct Object_140DB83F0_9;
struct Object_140DB83F0_10;
struct Object_140DB83F0_11;
struct Object_140DB83F0_12;
struct Object_140DB83F0_13;
struct Object_140DB83F0_14;
struct Object_140DB83F0_15;
struct Object_140DB83F0_16;
struct Object_140DB83F0_17;
struct Object_140DB83F0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x60
};
struct Object_140DB83F0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_140DB83F0_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_140DB83F0_3
{
    void* _unk0x00[2];
};
struct Object_140DB83F0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140DB83F0_5
{
    int n00;                            // 0x00
};
struct Object_140DB83F0_6
{
    void* _unk0x00[2];
};
struct Object_140DB83F0_7
{
    void* _unk0x00[2];
};
struct Object_140DB83F0_8
{
    void* _unk0x00[2];
};
struct Object_140DB83F0_9
{
    int n00;                            // 0x00
};
struct Object_140DB83F0_10
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140DB83F0_11
{
    int n00;                            // 0x00
};
struct Object_140DB83F0_12
{
    void* _unk0x00[2];
};
struct Object_140DB83F0_13
{
    int n00;                            // 0x00
};
struct Object_140DB83F0_14
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB83F0_15
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    int n10;                            // 0x10
};
struct Object_140DB83F0_16
{
    void* _unk0x00[2];
};
struct Object_140DB83F0_17
{
    int n00;                            // 0x00
};

struct sub_0000000140A6A0C0_Record
{
    sub_0000000140A6A0C0_Record(short);   // 0x0000000140A6A0C0
    void* _unk0x00[1];
};
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140DAA4F0(void*, void*);   // 0x0000000140DAA4F0
void* sub_0000000140DC5100(void*);   // 0x0000000140DC5100
void* sub_0000000140DC5150(void*);   // 0x0000000140DC5150
void* sub_0000000140DC5170(void*);   // 0x0000000140DC5170
void* sub_0000000140DC51B0(void*);   // 0x0000000140DC51B0
void* sub_0000000140DC51F0(void*);   // 0x0000000140DC51F0
void* sub_0000000140DC5210(void*);   // 0x0000000140DC5210
void* sub_0000000140DC5250(void*);   // 0x0000000140DC5250
void sub_0000000140DC5530(void*, void*);   // 0x0000000140DC5530

// 0x0000000140DB83F0
bool sub_0000000140DB83F0(void* pArg1, Object_140DB83F0* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = &pArg2->n60;
    Object_140DB83F0_1* pLocal2 = (Object_140DB83F0_1*)sub_0000000140DC5170(pLocal1);
    void* pLocal3 = sub_0000000140DC5210(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_140DB83F0_1*)(&pLocal2->n0C))
    {
        Object_140DB83F0_2* pLocal4 = (Object_140DB83F0_2*)pLocal2;
        void* pLocal5 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, pLocal4->n00);
        if (!pLocal5)
        {
            return false;
        }
        Object_140DB83F0_3 tLocal6;
        sub_0000000140DC5530(pArg3, sub_0000000140A6A180((Object_140A6A180*)(&tLocal6), pLocal5));
        if (((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n00 != 1 && ((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n00 != 2 && (((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n00 || ((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n04))
        {
            return false;
        }
        Object_140DB83F0_5 tLocal7;
        tLocal7.n00 = pLocal4->n00;
        sub_0000000140DAA4F0(pArg4, &tLocal7);
        switch (pLocal4->n04)
        {
        case 0:
            if (pLocal4->n06)
            {
                return false;
            }
            int nLocal8;
            *(unsigned short*)((char*)&nLocal8 + 0) = pLocal4->n08;
            *(unsigned short*)((char*)&nLocal8 + 2) = pLocal4->n0A;
            Object_140DB83F0_6 tLocal9;
            sub_0000000140DC5530(pArg5, sub_0000000140A6A120((Object_140A6A120*)(&tLocal9), 0, nLocal8));
            break;
        case 1:
            if (!pLocal4->n05 || pLocal4->n05 >= 13)
            {
                return false;
            }
            Object_140DB83F0_7 tLocal10;
            sub_0000000140DC5530(pArg5, sub_0000000140A6A060((Object_140A6A060*)(&tLocal10), pLocal4->n05));
            break;
        case 2:
            if (pLocal4->n08 >= 16)
            {
                return false;
            }
            Object_140DB83F0_8 tLocal11;
            sub_0000000140DC5530(pArg5, &((sub_0000000140A6A0C0_Record*)(&tLocal11))->sub_0000000140A6A0C0_Record::sub_0000000140A6A0C0_Record((short)pLocal4->n08));
        }
        Object_140DB83F0_9 tLocal12;
        tLocal12.n00 = pLocal4->n00;
        sub_0000000140DAA4F0(pArg6, &tLocal12);
    }
    void* pLocal13 = &pArg2->n18;
    Object_140DB83F0_10* pLocal14 = (Object_140DB83F0_10*)sub_0000000140DC51B0(pLocal13);
    void* pLocal15 = sub_0000000140DC5250(pLocal13);
    for (; pLocal14 != pLocal15; pLocal14 = (Object_140DB83F0_10*)(&pLocal14->n10))
    {
        Object_140DB83F0_11* pLocal16 = (Object_140DB83F0_11*)pLocal14;
        void* pLocal17 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, pLocal16->n00);
        if (!pLocal17)
        {
            return false;
        }
        Object_140DB83F0_12 tLocal18;
        sub_0000000140DC5530(pArg3, sub_0000000140A6A180((Object_140A6A180*)(&tLocal18), pLocal17));
        if (((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n00 != 1 && ((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n00 != 2 && (((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n00 || ((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n04))
        {
            return false;
        }
        Object_140DB83F0_13 tLocal19;
        tLocal19.n00 = pLocal16->n00;
        sub_0000000140DAA4F0(pArg4, &tLocal19);
    }
    void* pLocal20 = &pArg2->n48;
    Object_140DB83F0_14* pLocal21 = (Object_140DB83F0_14*)sub_0000000140DC5150(pLocal20);
    void* pLocal22 = sub_0000000140DC51F0(pLocal20);
    for (; pLocal21 != pLocal22; pLocal21 = (Object_140DB83F0_14*)(&pLocal21->n14))
    {
        Object_140DB83F0_15* pLocal23 = (Object_140DB83F0_15*)pLocal21;
        if (pLocal23->n10 != -1)
        {
            continue;
        }
        int nLocal24;
        *(unsigned short*)((char*)&nLocal24 + 0) = pLocal23->n0C;
        *(unsigned short*)((char*)&nLocal24 + 2) = pLocal23->n0E;
        Object_140DB83F0_16 tLocal25;
        sub_0000000140DC5530(pArg5, sub_0000000140A6A120((Object_140A6A120*)(&tLocal25), 0, nLocal24));
        Object_140DB83F0_17 tLocal26;
        tLocal26.n00 = pLocal23->n00;
        sub_0000000140DAA4F0(pArg6, &tLocal26);
    }
    return true;
}
