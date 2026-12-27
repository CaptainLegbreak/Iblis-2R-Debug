// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct Object_140D91B50;
struct Object_140D91B50_1;
struct D2GameStrc;
struct Object_140D91B50_3;
struct ROOM;
struct Object_140D91B50_3
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D91B50_1
{
    char _unk0x00[0x134];
    int an134[1];                           // 0x134
};
struct Object_140D91B50
{
    D2GameStrc* p00;                    // 0x00
    UNIT* p08;                          // 0x08
    ROOM* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_140D91B50_1* p20;                // 0x20
};

extern unsigned char g_0000000149EAA301;   // 0x0000000149EAA301
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void UnitSetObjectInteractType(void*, unsigned char);   // 0x00000001409F4F80
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409FC8D0(UNIT*, void*);   // 0x00000001409FC8D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A828D0(unsigned char, int);   // 0x0000000140A828D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A82970(unsigned char);   // 0x0000000140A82970
int sub_0000000140D93B10(void*, unsigned char, unsigned int, void*);   // 0x0000000140D93B10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140D91B50
void sub_0000000140D91B50(Object_140D91B50* pArg1)
{
    int nLocal1 = 2;
    int nLocal2 = pArg1->p20->an134[0];
    int nLocal3 = RoomGetLevelID(pArg1->p10);
    if (nLocal2 != 0)
    {
        int nLocal4;
        switch (nLocal2)
        {
        case 1:
            nLocal2 = 2;
            break;
        case 2:
            nLocal2 = 3;
            break;
        case 3:
        default:
            nLocal2 = 4;
            nLocal4 = sub_0000000140491090(pArg1->p18, 10);
            if (nLocal4 == 0)
                nLocal2 = 1;
        }
        nLocal1 = sub_0000000140D93B10(pArg1->p00, (unsigned char)nLocal2, nLocal3, pArg1->p10);
    }
    else
    {
        int nLocal5 = 8;
        unsigned int nLocal6 = RoomGetLevelID(pArg1->p10);
        while (nLocal5 > 0)
        {
            int nLocal7 = sub_0000000140A82970(pArg1->p00->gameVersion) - 1;
            void* pLocal8 = pArg1->p18;
            nLocal1 = sub_0000000140491100(pLocal8, nLocal7) + 1;
            Object_140D91B50_3* pLocal9 = (Object_140D91B50_3*)sub_0000000140A828D0(pArg1->p00->gameVersion, nLocal1);
            if (nLocal6 >= pLocal9->n18)
                break;
            --nLocal5;
        }
    }
    if (g_0000000149EAA301)
        nLocal1 = 17;
    if (nLocal1 == 5)
        nLocal1 = 3;
    else if (nLocal1 == 4)
        nLocal1 = 2;
    else if (nLocal1 == 16)
        nLocal1 = 18;
    UnitSetObjectInteractType(pArg1->p08, (unsigned char)nLocal1);
    void* pLocal10 = sub_0000000140A828D0(pArg1->p00->gameVersion, nLocal1);
    UNIT* pLocal11 = pArg1->p08;
    sub_00000001409FC8D0(pLocal11, pLocal10);
}
