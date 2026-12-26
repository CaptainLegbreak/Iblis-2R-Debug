// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1414444E0;
struct Object_1414476F0;
struct Object_14144F2A0;
struct Object_1414503D0_1;
struct Object_1414504A0;
struct Object_141445900;
struct Object_141445900_1;
struct Object_141445900_2;
struct Object_141445900_3;
struct Object_141445900_3;
struct Object_141445900_3;
struct Object_141445900_6;
struct Object_141445900_7;
struct Object_141445900_8;
struct Object_141445900_9;
struct Object_141445900_9;
struct Object_141445900_11;
struct Object_141445900_12;
struct Object_141445900_11;
struct Object_141445900_14;
struct Object_141445900_15;
struct Object_141445900
{
    Object_141445900_1* p00;            // 0x00
};
struct Object_141445900_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_141445900_2
{
    char _unk0x00[0x538];
    int n538;                           // 0x538
};
struct Object_141445900_3
{
    long long _unk0x00[2];
};
struct Object_141445900_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141445900_7
{
    int n00;                            // 0x00
};
struct Object_141445900_8
{
    void* _unk0x00[2];
};
struct Object_141445900_9
{
    long long _unk0x00[8];
};
struct Object_141445900_11
{
    int _unk0x00[3];
};
struct Object_141445900_12
{
    int _unk0x00[3];
};
struct Object_141445900_14
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141445900_15
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
void* sub_000000014067B010(void*);   // 0x000000014067B010
float sub_00000001409FBFC0(float);   // 0x00000001409FBFC0
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_000000014106F540(void*);   // 0x000000014106F540
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
Object_141445900_11 sub_00000001413D58D0(void*, void*);   // 0x00000001413D58D0
// iblis: differs it hands back a struct
float sub_0000000141420550(void*);   // 0x0000000141420550
Object_141445900_3 sub_00000001414205F0(float);   // 0x00000001414205F0
// iblis: differs it hands back a struct
void sub_00000001414444E0(Object_1414444E0*, float);   // 0x00000001414444E0
void sub_0000000141444530(void*, void*);   // 0x0000000141444530
int sub_0000000141445ED0(void*, int, void*, void*, int, void*);   // 0x0000000141445ED0
bool sub_00000001414461C0(void*, void*, unsigned char*);   // 0x00000001414461C0
float sub_00000001414476F0(Object_1414476F0*);   // 0x00000001414476F0
Object_141445900_3 sub_000000014144E710(void*, void*);   // 0x000000014144E710
// iblis: differs it hands back a struct
void sub_000000014144F2A0(Object_14144F2A0*);   // 0x000000014144F2A0
Object_141445900_3 sub_00000001414503D0(Object_1414503D0_1*);   // 0x00000001414503D0
// iblis: differs it hands back a struct
Object_141445900_3 sub_00000001414504A0(Object_1414504A0*);   // 0x00000001414504A0
// iblis: differs it hands back a struct
void* sub_00000001414508C0(void*);   // 0x00000001414508C0
void* sub_0000000141450BD0(void*);   // 0x0000000141450BD0
void* sub_0000000141450F80(void*);   // 0x0000000141450F80
float sub_0000000143002140(void*, void*);   // 0x0000000143002140
Object_141445900_3 sub_00000001437999C0(void*);   // 0x00000001437999C0
// iblis: differs it hands back a struct
Object_141445900_9 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs it hands back a struct
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141445900
void sub_0000000141445900(void* pArg1, Object_141445900_2* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = sub_0000000141384520(pArg7);
    void* pLocal2 = &((Object_141445900*)sub_0000000141450F80(pArg3))->p00->n04;
    bool nLocal3 = sub_0000000143002140(pLocal1, pLocal2) > 0.0f;
    bool nLocal4 = !nLocal3;
    if (nLocal3)
    {
        if (pArg2->n538 == 4)
        {
            Object_141445900_3 tLocal5 = sub_00000001414205F0(sub_0000000141420550(pArg4));
            Object_141445900_3 tLocal6 = sub_00000001414503D0((Object_1414503D0_1*)&(const Object_141445900_3&)sub_00000001437999C0(pArg6));
            float fLocal7 = sub_00000001414476F0((Object_1414476F0*)&(const Object_141445900_3&)sub_00000001414504A0((Object_1414504A0*)&(const Object_141445900_3&)sub_000000014144E710((void*)&(const Object_141445900_3&)sub_000000014144E710(&tLocal5, &tLocal6), (void*)&(const Object_141445900_3&)sub_00000001414205F0(sub_00000001409FBFC0(0.0f)))));
            void* pLocal8 = pArg3;
            Object_141445900_6* pLocal9 = (Object_141445900_6*)sub_00000001414508C0(pLocal8);
            void* pLocal10 = sub_0000000141450BD0(pLocal8);
            for (; pLocal9 != pLocal10; pLocal9 = (Object_141445900_6*)(&pLocal9->n08))
            {
                Object_141445900_7* pLocal11 = (Object_141445900_7*)pLocal9->p00;
                if (!pLocal11->n00)
                {
                    sub_00000001414444E0((Object_1414444E0*)pLocal11, fLocal7);
                }
                else
                {
                    void* pLocal12 = sub_000000014067B010(pArg5);
                    Object_141445900_8 tLocal13;
                    LogWrite("AimLayers", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp", 767, "Unit orientation aim target type is only supported for yaw aim space type. Not setting target angle for %s", sub_000000014106F540(sub_000000014106B440(sub_00000001413ADA80(pLocal12, &tLocal13))));
                    ((SharedRef_141066C60*)(&tLocal13))->SharedRef_141066C60::~SharedRef_141066C60();
                }
            }
            unsigned char nLocal14 = 0;
            unsigned char nLocal15 = (unsigned char)sub_00000001414461C0(pArg1, pArg3, &nLocal14);
            if (!nLocal15 && nLocal14)
            {
                nLocal4 = 1;
            }
        }
        else
        {
            void* pLocal16 = (void*)4;
            Object_141445900_12 aLocal18[4];
            int nLocal17 = sub_0000000141445ED0(pArg1, pArg2->n538, pArg4, pArg5, 4, aLocal18);
            if (!nLocal17)
            {
                nLocal4 = 1;
            }
            else
            {
                unsigned char nLocal19 = 0;
                unsigned char nLocal20 = 0;
                Object_141445900_9 tLocal21 = bcInverse44(pArg6);
                int nLocal22 = 0;
                for (; nLocal22 < nLocal17 && !nLocal20; ++nLocal22)
                {
                    Object_141445900_11 tLocal23 = sub_00000001413D58D0(&tLocal21, &aLocal18[nLocal22]);
                    nLocal20 = 1;
                    void* pLocal24 = pArg3;
                    Object_141445900_14* pLocal25 = (Object_141445900_14*)sub_00000001414508C0(pLocal24);
                    void* pLocal26 = sub_0000000141450BD0(pLocal24);
                    for (; pLocal25 != pLocal26; pLocal25 = (Object_141445900_14*)(&pLocal25->n08))
                    {
                        void* pLocal27 = pLocal25->p00;
                        sub_0000000141444530(pLocal27, &tLocal23);
                    }
                    nLocal20 = (unsigned char)sub_00000001414461C0(pArg1, pArg3, &nLocal19);
                }
                if (!nLocal20 && nLocal19)
                {
                    nLocal4 = 1;
                }
            }
        }
    }
    if (nLocal4)
    {
        void* pLocal28 = pArg3;
        Object_141445900_15* pLocal29 = (Object_141445900_15*)sub_00000001414508C0(pLocal28);
        void* pLocal30 = sub_0000000141450BD0(pLocal28);
        for (; pLocal29 != pLocal30; pLocal29 = (Object_141445900_15*)(&pLocal29->n08))
        {
            void* pLocal31 = pLocal29->p00;
            sub_000000014144F2A0((Object_14144F2A0*)pLocal31);
        }
    }
    sub_0000000141066BE0(pArg7);
}
