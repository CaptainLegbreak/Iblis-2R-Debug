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
struct Object_140F05E70_2;
struct Object_140F05E70_2;
struct Object_140F05E70_5;
struct Object_140F05E70_6;
struct Object_140F05E70_6;
struct Object_140F05E70_8;
struct Object_140F05E70_2;
struct Object_140F05E70_2;
struct Object_140F05E70_11;
struct Object_140F05E70_11;
struct Object_140F05E70_11;
struct Object_140F05E70_2;
struct Object_140F05E70_15;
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
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x2C];
    void* p50;                          // 0x50
    int n58;                            // 0x58
    int n5C;                            // 0x5C
};
struct Object_140F05E70_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140F05E70_2
{
    Object_140F05E70_2();
    void* _unk0x00[2];
};
struct Object_140F05E70_5
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    int n20;                            // 0x20
};
struct Object_140F05E70_6
{
    Object_140F05E70_6() = default;
    Object_140F05E70_6(int, int, int);
    void* _unk0x00[5];
};
struct Object_140F05E70_8
{
    void* _unk0x00[2];
};
struct Object_140F05E70_11
{
    Object_140F05E70_11() = default;
    Object_140F05E70_11(int, int, int);
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
};
struct Object_140F05E70_15
{
    Object_140F05E70_15() = default;
    Object_140F05E70_15(int, int, int);
    long long _unk0x00[6];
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
Object_140F05E70_11 sub_0000000140F03690(D2GameStrc*, void*, UNIT*, void*, void*, int, void*);   // 0x0000000140F03690
// iblis: differs it hands back a struct
bool sub_0000000140F03BA0(void*, UNIT*, void*, void*, Object_140F03BA0*, void*);   // 0x0000000140F03BA0
void sub_0000000140F03D20(UNIT*, Object_140F03D20*, void*);   // 0x0000000140F03D20
unsigned char sub_0000000140F05B10(void*, void*, void*, void*, void*);   // 0x0000000140F05B10
bool sub_0000000140F05C10(D2GameStrc*, UNIT*, Object_140F05760_1*, Object_140F05760*, void*);   // 0x0000000140F05C10
void sub_0000000140F066E0(void*, Object_140F05E70_6);   // 0x0000000140F066E0
// iblis: differs a struct is passed by value
void sub_0000000140F06760(void*, Object_140F05E70_15);   // 0x0000000140F06760
// iblis: differs a struct is passed by value
int sub_0000000140F0AA30(int);   // 0x0000000140F0AA30
void* sub_0000000140F0ACC0(Object_140F0ACC0*, void*, void*);   // 0x0000000140F0ACC0
Object_140F05E70_2 sub_0000000140F0B290(void*, void*);   // 0x0000000140F0B290
// iblis: differs it hands back a struct
Object_140F05E70_6 sub_0000000140F0B350(void*, void*, void*, void*, void*);   // 0x0000000140F0B350
// iblis: differs it hands back a struct
Object_140F05E70_15 sub_0000000140F0B760(void*, void*, void*, void*, void*, void*);   // 0x0000000140F0B760
// iblis: differs it hands back a struct
void* sub_0000000140F0B860(void*);   // 0x0000000140F0B860
void sub_0000000140F0B990(void*, void*);   // 0x0000000140F0B990
void* sub_0000000140F0BB80(void*, void*, void*);   // 0x0000000140F0BB80
void sub_0000000140F0C180(void*);   // 0x0000000140F0C180
void* sub_0000000140F0EC00(void*);   // 0x0000000140F0EC00
void* sub_0000000140F0EF70(void*);   // 0x0000000140F0EF70

// 0x0000000140F05E70
bool sub_0000000140F05E70(Object_140F05E70_1* pArg1, void* pArg2, void* pArg3, Object_140F05E70* pArg4)
{
    char aLocal1[672];
    ((Value_140F0BA90*)aLocal1)->Value_140F0BA90::Value_140F0BA90();
    sub_0000000140F03D20((UNIT*)pArg2, (Object_140F03D20*)pArg4, aLocal1);
    void* pLocal2 = pArg4->p50;
    Object_140F05E70_5* pLocal3 = 0;
    if (pArg4->n58 > -1)
    {
        int nLocal4 = 25;
        if (pArg4->n5C < 25)
        {
            bool nLocal5 = pArg4->n58 == DataTablesGetNumSkills(pArg1->n106);
            Object_140F05E70_2 tLocal6;
            tLocal6 = sub_0000000140F0B290(&nLocal5, pArg4);
            void* pLocal7 = sub_0000000140F0EF70(aLocal1);
            void* pLocal8 = sub_0000000140F0EC00(aLocal1);
            Object_140F05E70_2 tLocal9;
            tLocal9 = tLocal6;
            void* pLocal10 = sub_0000000140F0ACC0((Object_140F0ACC0*)pLocal8, pLocal7, &tLocal9);
            if (pLocal10 != sub_0000000140F0EF70(aLocal1))
            {
                pLocal3 = (Object_140F05E70_5*)pLocal10;
                pLocal3->n20 = pArg4->n5C;
            }
        }
    }
    pArg4->p50 = 0;
    pArg4->n58 = -1;
    pArg4->n5C = 0;
    if (pLocal2)
    {
        void* pLocal17;
        if (pLocal3)
        {
            Object_140F05E70_6 tLocal11;
            tLocal11 = *(Object_140F05E70_6*)pLocal3;
            unsigned char nLocal13;
            void* pLocal12 = sub_0000000140F0B860(&nLocal13);
            Object_140F05E70_8 tLocal14;
            Object_140F05E70_2 tLocal15;
            tLocal15 = *(Object_140F05E70_2*)sub_0000000140F0BB80(&tLocal14, &tLocal11, (char*)(&tLocal11) + 40);
            Object_140F05E70_2 tLocal16;
            tLocal16 = tLocal15;
            pLocal17 = (void*)&(const Value_140F0B9F0&)Value_140F0B9F0(&tLocal16, pLocal12);
        }
        else
        {
            pLocal17 = (void*)&(const Value_140F0BA90&)Value_140F0BA90();
        }
        void* pLocal18 = pLocal17;
        char aLocal19[672];
        sub_0000000140F0B990(aLocal19, pLocal18);
        void* pLocal20 = pLocal3 ? (void*)aLocal19 : (void*)aLocal1;
        if (!sub_0000000140F03BA0(pArg1, (UNIT*)pArg2, pArg3, pLocal2, (Object_140F03BA0*)pArg4, pLocal20))
        {
            pLocal2 = 0;
            pLocal3 = 0;
        }
        sub_0000000140F0C180(aLocal19);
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
                int nLocal27 = UnitGetGameX((UNIT*)pArg2);
                void* pLocal28 = pArg2;
                void* pLocal29 = pArg1;
                if (sub_0000000140F000A0((D2GameStrc*)pLocal29, (UNIT*)pLocal28, nLocal27, (UnitGetGameY((UNIT*)pArg2)), 0, 5, 0, 0, 0))
                {
                    unsigned char nLocal30 = 1;
                    sub_0000000140F0C180(aLocal1);
                    return *(bool*)&nLocal30;
                }
            }
            int nLocal31 = sub_0000000140F025F0((UNIT*)pArg2, pArg4, aLocal1);
            Object_140F05E70_11 tLocal32;
            tLocal32 = sub_0000000140F03690((D2GameStrc*)pArg1, pArg2, (UNIT*)pArg3, pArg4, aLocal1, nLocal31, 0);
            sub_0000000140F01AC0((Object_140F01AC0_3*)pArg1, pArg2, pArg3, aLocal1);
            sub_0000000140F066E0(aLocal1, sub_0000000140F0B350(&pArg1, &pArg2, &pArg3, pArg4, &tLocal32));
        }
        else
        {
            int nLocal33 = 0;
            Object_140F05E70_11 tLocal34;
            tLocal34 = sub_0000000140F03690((D2GameStrc*)pArg1, pArg2, (UNIT*)pArg3, pArg4, aLocal1, 0, 0);
            Object_140F05E70_2 tLocal35;
            tLocal35 = *(Object_140F05E70_2*)(&tLocal34.n28);
            sub_0000000140F06760(aLocal1, sub_0000000140F0B760(&pLocal2, &pArg1, &pArg2, &pArg3, pArg4, &tLocal35));
        }
    }
    switch (pArg4->n20)
    {
    case 0:
    {
        unsigned char nLocal36 = sub_0000000140F05B10(pArg1, pArg2, pArg4, pLocal3, aLocal1);
        sub_0000000140F0C180(aLocal1);
        return *(bool*)&nLocal36;
    }
    case 1:
    {
        unsigned char nLocal37 = (unsigned char)sub_0000000140F05C10((D2GameStrc*)pArg1, (UNIT*)pArg2, (Object_140F05760_1*)pArg4, (Object_140F05760*)pLocal3, aLocal1);
        sub_0000000140F0C180(aLocal1);
        return *(bool*)&nLocal37;
    }
    default:
    {
        unsigned char nLocal38 = 0;
        sub_0000000140F0C180(aLocal1);
        return *(bool*)&nLocal38;
    }
    }
}
