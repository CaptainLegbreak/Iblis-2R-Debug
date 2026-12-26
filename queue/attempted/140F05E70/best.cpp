

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140F01AC0_3;
struct Object_140F03BA0;
struct Object_140F03D20;
struct Object_140F05760;
struct Object_140F05760_1;
struct Object_140F0ACC0;
struct ROOM;
struct UNIT;
struct Object_140F05E70;
struct Object_140F05E70_1;
struct Object_140F05E70_2;
struct Object_140F05E70_3;
struct Object_140F05E70_3;
struct Object_140F05E70_3;
struct Object_140F05E70_6;
struct Object_140F05E70_7;
struct Object_140F05E70_8;
struct Object_140F05E70_9;
struct Object_140F05E70_3;
struct Object_140F05E70_3;
struct Object_140F05E70_12;
struct Object_140F05E70_13;
struct Object_140F05E70_13;
struct Object_140F05E70_13;
struct Object_140F05E70_16;
struct Value_140F0BA90
{
    Value_140F0BA90();   // 0x0000000140F0BA90
    // iblis: differs a constructor
    ~Value_140F0BA90();   // 0x0000000140F0C180
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[664];
};
struct Value_140F0B9F0
{
    Value_140F0B9F0(void*, void*);   // 0x0000000140F0B9F0
    ~Value_140F0B9F0();   // 0x0000000140F0C180
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[664];
};
struct Object_140F05E70
{
    long long _unk0x00[84];
};
struct Object_140F05E70_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x2C];
    void* p50;                          // 0x50
    int n58;                            // 0x58
    int n5C;                            // 0x5C
};
struct Object_140F05E70_2
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140F05E70_3
{
    void* _unk0x00[2];
};
struct Object_140F05E70_6
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    int n20;                            // 0x20
};
struct Object_140F05E70_7
{
    Object_140F05E70_7() = default;
    Object_140F05E70_7(int, int, int);
    void* _unk0x00[5];
};
struct Object_140F05E70_8
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[4];
};
struct Object_140F05E70_9
{
    void* _unk0x00[2];
};
struct Object_140F05E70_12
{
    long long _unk0x00[84];
};
struct Object_140F05E70_13
{
    Object_140F05E70_13() = default;
    Object_140F05E70_13(int, int, int);
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
};
struct Object_140F05E70_16
{
    Object_140F05E70_16() = default;
    Object_140F05E70_16(int, int, int);
    void* _unk0x00[6];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
bool sub_0000000140F000A0(D2GameStrc*, UNIT*, int, int, int, unsigned char, int, unsigned char, int);   // 0x0000000140F000A0
void sub_0000000140F01AC0(Object_140F01AC0_3*, void*, void*, void*);   // 0x0000000140F01AC0
int sub_0000000140F025F0(UNIT*, void*, void*);   // 0x0000000140F025F0
Object_140F05E70_13 sub_0000000140F03690(D2GameStrc*, void*, UNIT*, void*, void*, int, void*);   // 0x0000000140F03690
// iblis: differs it hands back a struct
bool sub_0000000140F03BA0(void*, UNIT*, void*, void*, Object_140F03BA0*, void*);   // 0x0000000140F03BA0
void sub_0000000140F03D20(UNIT*, Object_140F03D20*, void*);   // 0x0000000140F03D20
unsigned char sub_0000000140F05B10(void*, void*, void*, void*, void*);   // 0x0000000140F05B10
bool sub_0000000140F05C10(D2GameStrc*, UNIT*, Object_140F05760_1*, Object_140F05760*, void*);   // 0x0000000140F05C10
void sub_0000000140F066E0(void*, Object_140F05E70_7);   // 0x0000000140F066E0
// iblis: differs a struct is passed by value
void sub_0000000140F06760(void*, Object_140F05E70_16);   // 0x0000000140F06760
// iblis: differs a struct is passed by value
int sub_0000000140F0AA30(int);   // 0x0000000140F0AA30
void* sub_0000000140F0ACC0(Object_140F0ACC0*, void*, void*);   // 0x0000000140F0ACC0
Object_140F05E70_3 sub_0000000140F0B290(void*, void*);   // 0x0000000140F0B290
// iblis: differs it hands back a struct
Object_140F05E70_7 sub_0000000140F0B350(void*, void*, void*, void*, void*);   // 0x0000000140F0B350
// iblis: differs it hands back a struct
Object_140F05E70_16 sub_0000000140F0B760(void*, void*, void*, void*, void*, void*);   // 0x0000000140F0B760
// iblis: differs it hands back a struct
void* sub_0000000140F0B860(void*);   // 0x0000000140F0B860
void sub_0000000140F0B990(void*, void*);   // 0x0000000140F0B990
void* sub_0000000140F0BB80(void*, void*, void*);   // 0x0000000140F0BB80
void sub_0000000140F0C180(void*);   // 0x0000000140F0C180
void* sub_0000000140F0EC00(void*);   // 0x0000000140F0EC00
void* sub_0000000140F0EF70(void*);   // 0x0000000140F0EF70

// 0x0000000140F05E70
bool sub_0000000140F05E70(Object_140F05E70_2* pArg1, void* pArg2, void* pArg3, Object_140F05E70_1* pArg4)
{
    Object_140F05E70 tLocal1;
    ((Value_140F0BA90*)(&tLocal1))->Value_140F0BA90::Value_140F0BA90();
    sub_0000000140F03D20((UNIT*)pArg2, (Object_140F03D20*)pArg4, &tLocal1);
    void* pLocal2 = pArg4->p50;
    Object_140F05E70_6* pLocal3 = 0;
    if (pArg4->n58 > -1)
    {
        int nLocal4 = 25;
        if (pArg4->n5C < 25)
        {
            bool nLocal5 = pArg4->n58 == DataTablesGetNumSkills(pArg1->n106);
            Object_140F05E70_3 tLocal6;
            tLocal6 = sub_0000000140F0B290(&nLocal5, pArg4);
            void* pLocal7 = sub_0000000140F0EF70(&tLocal1);
            void* pLocal8 = sub_0000000140F0EC00(&tLocal1);
            Object_140F05E70_3 tLocal9;
            tLocal9 = tLocal6;
            void* pLocal10 = sub_0000000140F0ACC0((Object_140F0ACC0*)pLocal8, pLocal7, &tLocal9);
            if (pLocal10 != sub_0000000140F0EF70(&tLocal1))
            {
                pLocal3 = (Object_140F05E70_6*)pLocal10;
                pLocal3->n20 = pArg4->n5C;
            }
        }
    }
    pArg4->p50 = 0;
    pArg4->n58 = -1;
    pArg4->n5C = 0;
    Object_140F05E70_8 tLocal11;
    if (pLocal2)
    {
        void* pLocal17;
        if (pLocal3)
        {
            *(Object_140F05E70_7*)(&tLocal11.n10) = *(Object_140F05E70_7*)pLocal3;
            unsigned char nLocal13;
            void* pLocal12 = sub_0000000140F0B860(&nLocal13);
            Object_140F05E70_9 tLocal14;
            Object_140F05E70_3 tLocal15;
            tLocal15 = *(Object_140F05E70_3*)sub_0000000140F0BB80(&tLocal14, &tLocal11.n10, (char*)(&tLocal11.n10) + 40);
            Object_140F05E70_3 tLocal16;
            tLocal16 = tLocal15;
            auto xTmp195 = &(const Value_140F0B9F0&)Value_140F0B9F0(&tLocal16, pLocal12);
            auto xTmp95 = (void*)xTmp195;
            pLocal17 = xTmp95;
        }
        else
        {
            pLocal17 = (void*)&(const Value_140F0BA90&)Value_140F0BA90();
        }
        void* pLocal18 = pLocal17;
        Object_140F05E70_12 tLocal19;
        sub_0000000140F0B990(&tLocal19, pLocal18);
        void* pLocal20 = pLocal3 ? (void*)(&tLocal19) : (void*)(&tLocal1);
        if (!sub_0000000140F03BA0(pArg1, (UNIT*)pArg2, pArg3, pLocal2, (Object_140F03BA0*)pArg4, pLocal20))
        {
            pLocal2 = 0;
            pLocal3 = 0;
        }
        sub_0000000140F0C180(&tLocal19);
    }
    else
    {
        pLocal3 = 0;
    }
    if (pLocal2 && pLocal3)
    {
        pLocal3->p00 = pLocal2;
        pLocal3->n10 = sub_0000000140F0AA30(0x7FFFFFFF);
    }
    else
    {
        if (!pLocal2)
        {
            int nLocal21 = sub_00000001409E9F90((UNIT*)pArg2);
            int nLocal22 = UnitGetGameY((UNIT*)pArg2);
            int nLocal23 = UnitGetGameX((UNIT*)pArg2);
            void* pLocal24 = UnitGetRoom((UNIT*)pArg2);
            if (sub_0000000140A35850(pLocal24, nLocal23, nLocal22, nLocal21, 64))
            {
                int nLocal25 = 5;
                int nLocal26 = UnitGetGameY((UNIT*)pArg2);
                int nLocal27 = UnitGetGameX((UNIT*)pArg2);
                void* pLocal28 = pArg2;
                void* pLocal29 = pArg1;
                if (sub_0000000140F000A0((D2GameStrc*)pLocal29, (UNIT*)pLocal28, nLocal27, nLocal26, 0, 5, 0, 0, 0))
                {
                    unsigned char nLocal30 = 1;
                    sub_0000000140F0C180(&tLocal1);
                    return *(bool*)&nLocal30;
                }
            }
            int nLocal31 = sub_0000000140F025F0((UNIT*)pArg2, pArg4, &tLocal1);
            Object_140F05E70_13 tLocal32;
            tLocal32 = sub_0000000140F03690((D2GameStrc*)pArg1, pArg2, (UNIT*)pArg3, pArg4, &tLocal1, nLocal31, 0);
            sub_0000000140F01AC0((Object_140F01AC0_3*)pArg1, pArg2, pArg3, &tLocal1);
            sub_0000000140F066E0(&tLocal1, sub_0000000140F0B350(&pArg1, &pArg2, &pArg3, pArg4, &tLocal32));
        }
        else
        {
            int nLocal33 = 0;
            Object_140F05E70_13 tLocal34;
            tLocal34 = sub_0000000140F03690((D2GameStrc*)pArg1, pArg2, (UNIT*)pArg3, pArg4, &tLocal1, 0, 0);
            *(Object_140F05E70_3*)(&tLocal11) = *(Object_140F05E70_3*)(&tLocal34.n28);
            sub_0000000140F06760(&tLocal1, sub_0000000140F0B760(&pLocal2, &pArg1, &pArg2, &pArg3, pArg4, &tLocal11));
        }
    }
    switch (pArg4->n20)
    {
    case 0:
    {
        unsigned char nLocal35 = sub_0000000140F05B10(pArg1, pArg2, pArg4, pLocal3, &tLocal1);
        sub_0000000140F0C180(&tLocal1);
        return *(bool*)&nLocal35;
    }
    case 1:
    {
        unsigned char nLocal36 = (unsigned char)sub_0000000140F05C10((D2GameStrc*)pArg1, (UNIT*)pArg2, (Object_140F05760_1*)pArg4, (Object_140F05760*)pLocal3, &tLocal1);
        sub_0000000140F0C180(&tLocal1);
        return *(bool*)&nLocal36;
    }
    default:
    {
        unsigned char nLocal37 = 0;
        sub_0000000140F0C180(&tLocal1);
        return *(bool*)&nLocal37;
    }
    }
}
