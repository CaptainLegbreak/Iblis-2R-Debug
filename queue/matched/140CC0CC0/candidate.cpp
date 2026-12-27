// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct UNIT;
struct Object_140CC0CC0;
struct Object_140CC0CC0_1;
struct Object_140CC0CC0_2;
struct Object_140CC0CC0_4;
struct Object_140CC0CC0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140CC0CC0_1
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_140CC0CC0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x54];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140CC0CC0_4
{
    char _unk0x00[0x12D];
    unsigned char n12D;                 // 0x12D
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
unsigned short PATH_GetCollidedWithMask(void*);   // 0x00000001409E9C70
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409FF940(UNIT*, UNIT*);   // 0x00000001409FF940
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E81360(D2GameStrc*, void*, UNIT*);   // 0x0000000140E81360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0

// 0x0000000140CC0CC0
int AITHINK_TryOpenNearbyDoor(D2GameStrc* pArg1, void* pArg2, Object_140CC0CC0* pArg3)
{
    Object_140CC0CC0_1* pLocal1 = (Object_140CC0CC0_1*)pArg3->p28;
    if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[3])
    {
        unsigned short nLocal2 = PATH_GetCollidedWithMask(sub_00000001409F41F0((UNIT*)pArg2));
        if (nLocal2 & 0x800)
        {
            Object_140CC0CC0_2 tLocal3;
            tLocal3.p00 = 0;
            tLocal3.n18 = 9;
            sub_0000000140E8E9D0(pArg1, pArg2, &tLocal3, 0, 7);
            void* pLocal4 = tLocal3.p00;
            if (pLocal4)
            {
                int nLocal5 = UnitGetClassEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 651);
                Object_140CC0CC0_4* pLocal6 = (Object_140CC0CC0_4*)sub_0000000140A82780(pArg1->gameVersion, nLocal5);
                if (pLocal6->n12D)
                {
                    if (sub_00000001409FF940((UNIT*)pArg2, (UNIT*)pLocal4))
                    {
                        sub_0000000140E81360((D2GameStrc*)pArg1, pArg2, (UNIT*)pLocal4);
                    }
                    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 5);
                    return 1;
                }
            }
        }
    }
    return 0;
}
