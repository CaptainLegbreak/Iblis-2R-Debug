// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record1403C3FE0Strc;
struct Object_140641790;
struct Object_140642410;
struct Object_140642410_1;
struct Object_140642410_2;
struct Object_140642410_3;
struct Object_140642410_4;
struct Object_140642410_5;
struct Object_140642410_6;
struct Object_140642410_7;
struct Object_140642410_8;
struct Object_140642410_8;
struct Object_140642410_10;
struct Object_140642410_11;
struct Object_140642410
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140642410_1
{
    long long _unk0x00[5];
};
struct Object_140642410_2
{
    void* _unk0x00[3];
};
struct Object_140642410_3
{
    void* _unk0x00[4];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[2];
};
struct Object_140642410_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_140642410_5
{
    long long _unk0x00[5];
};
struct Object_140642410_6
{
    void* _unk0x00[3];
};
struct Object_140642410_7
{
    void* _unk0x00[3];
};
struct Object_140642410_8
{
    void* _unk0x00[3];
};
struct Object_140642410_10
{
    void* _unk0x00[3];
};
struct Object_140642410_11
{
    void* _unk0x00[4];
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140473D50(void*);   // 0x0000000140473D50
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
void* sub_0000000140641790(Object_140641790*, Object_140641790*);   // 0x0000000140641790
void* sub_0000000140641C90(void*, void*);   // 0x0000000140641C90
void sub_0000000140643F50(void*, void*, void*, void*);   // 0x0000000140643F50
void* sub_0000000140645430(void*, void*);   // 0x0000000140645430
float sub_00000001406455D0(void*);   // 0x00000001406455D0
bool sub_0000000140645A60(void*, void*);   // 0x0000000140645A60
void* sub_0000000140645B50(void*);   // 0x0000000140645B50
void* sub_0000000140646C90(void*, void*);   // 0x0000000140646C90
void sub_00000001406472F0(void*, void*, void*);   // 0x00000001406472F0
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000140648B80(void*, void*, void*);   // 0x0000000140648B80

// 0x0000000140642410
bool sub_0000000140642410(Object_140642410* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_0000000140479AF0((D2Record1403C3FE0Strc*)pArg2);
    Object_140642410_3 tLocal7;
    if (sub_000000014034CF20(&pArg1->n20, pLocal2))
    {
        void* pLocal3 = pArg1;
        Object_140642410_1 tLocal4;
        sub_0000000140645430(&tLocal4, &pArg1->n20);
        Object_140642410_2 tLocal5;
        sub_0000000140648B80(pLocal3, &tLocal5, &tLocal4);
        sub_00000001406455D0(&tLocal4);
        void* pLocal6 = pArg1;
        if (sub_0000000140645A60(&tLocal5, sub_0000000140646C90(pLocal6, &tLocal7.n20)))
        {
            void* pLocal8 = sub_0000000140473D50(pArg2);
            sub_0000000140641790((Object_140641790*)(&((Object_140642410_4*)sub_0000000140645B50(&tLocal5))->n28), (Object_140641790*)pLocal8);
            nLocal1 = 1;
        }
    }
    else
    {
        if (!sub_0000000140641C90(pArg1, pLocal2))
        {
            void* pLocal9 = pArg1;
            Object_140642410_5 tLocal10;
            sub_0000000140645430(&tLocal10, &pArg1->n20);
            Object_140642410_6 tLocal11;
            sub_0000000140648B80(pLocal9, &tLocal11, &tLocal10);
            sub_00000001406455D0(&tLocal10);
            void* pLocal12 = pArg1;
            Object_140642410_7 tLocal13;
            if (sub_0000000140645A60(&tLocal11, sub_0000000140646C90(pLocal12, &tLocal13)))
            {
                void* pLocal14 = pArg1;
                Object_140642410_8 tLocal15;
                tLocal15 = *(Object_140642410_8*)(&tLocal11);
                *(Object_140642410_8*)(&tLocal7) = tLocal15;
                Object_140642410_10 tLocal16;
                sub_00000001406472F0(pLocal14, &tLocal16, &tLocal7);
                void* pLocal17 = pArg1;
                Object_140642410_11 tLocal18;
                sub_0000000140643F50(pLocal17, &tLocal18, pLocal2, sub_0000000140473D50(pArg2));
                Erase(&pArg1->n20, sub_0000000140479AF0((D2Record1403C3FE0Strc*)pArg2));
                nLocal1 = 1;
            }
        }
    }
    return *(bool*)&nLocal1;
}
