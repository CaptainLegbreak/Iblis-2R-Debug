// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403A72B0;
struct Object_140476B40;
struct Object_140476B40_1;
struct Object_140641980_1;
struct Object_140641FB0;
struct Object_140641FB0_1;
struct Object_140641FB0_2;
struct Object_140641FB0_3;
struct Object_140641FB0_4;
struct Object_140641FB0_5;
struct Object_140641FB0_5;
struct Object_140641FB0_7;
struct Object_140641FB0_8;
struct Object_140641FB0_9;
struct Value_140641A30
{
    Value_140641A30(void*);   // 0x0000000140641A30
    // iblis: differs a constructor
    ~Value_140641A30();   // 0x00000001403A6F00
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_140641FB0
{
    long long _unk0x00[5];
};
struct Object_140641FB0_1
{
    void* _unk0x00[3];
};
struct Object_140641FB0_2
{
    void* _unk0x00[3];
};
struct Object_140641FB0_3
{
    long long _unk0x00[8];
};
struct Object_140641FB0_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_140641FB0_5
{
    void* _unk0x00[3];
};
struct Object_140641FB0_7
{
    void* _unk0x00[3];
};
struct Object_140641FB0_8
{
    void* _unk0x00[4];
};
struct Object_140641FB0_9
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

struct Element_140473FA0
{
    ~Element_140473FA0();   // 0x0000000140477470
    Element_140473FA0(Object_140476B40*);   // 0x0000000140476B40
    // iblis: differs a constructor
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_00000001403A72B0(Object_1403A72B0*);   // 0x00000001403A72B0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140473D50(void*);   // 0x0000000140473D50
bool sub_0000000140641980(Object_140641980_1*, void*);   // 0x0000000140641980
void* sub_0000000140641C90(void*, void*);   // 0x0000000140641C90
void sub_0000000140643F50(void*, void*, void*, void*);   // 0x0000000140643F50
void* sub_0000000140645430(void*, void*);   // 0x0000000140645430
float sub_00000001406455D0(void*);   // 0x00000001406455D0
bool sub_0000000140645A60(void*, void*);   // 0x0000000140645A60
void* sub_0000000140645B50(void*);   // 0x0000000140645B50
void* sub_0000000140646C90(void*, void*);   // 0x0000000140646C90
void sub_00000001406472F0(void*, void*, Object_140641FB0_5);   // 0x00000001406472F0
// iblis: differs a struct is passed by value
void* sub_0000000140648B80(void*, void*, void*);   // 0x0000000140648B80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140641FB0
bool sub_0000000140641FB0(Object_140641FB0_9* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    if (!sub_00000001403A72B0((Object_1403A72B0*)&(const Value_140641A30&)Value_140641A30(pArg3)) && !sub_0000000140641C90(pArg1, pArg3))
    {
        void* pLocal2 = pArg1;
        Object_140641FB0 tLocal3;
        sub_0000000140645430(&tLocal3, pArg2);
        Object_140641FB0_1 tLocal4;
        sub_0000000140648B80(pLocal2, &tLocal4, &tLocal3);
        sub_00000001406455D0(&tLocal3);
        void* pLocal5 = pArg1;
        Object_140641FB0_2 tLocal6;
        if (sub_0000000140645A60(&tLocal4, sub_0000000140646C90(pLocal5, &tLocal6)))
        {
            Object_140641FB0_3 tLocal7;
            ((Element_140473FA0*)(&tLocal7))->Element_140473FA0::Element_140473FA0((Object_140476B40*)sub_0000000140473D50(&((Object_140641FB0_4*)sub_0000000140645B50(&tLocal4))->n28));
            sub_0000000140641980((Object_140641980_1*)(&tLocal7), pArg3);
            void* pLocal8 = pArg1;
            Object_140641FB0_5 tLocal9;
            tLocal9 = *(Object_140641FB0_5*)(&tLocal4);
            Object_140641FB0_7 tLocal10;
            sub_00000001406472F0(pLocal8, &tLocal10, tLocal9);
            void* pLocal11 = pArg1;
            Object_140641FB0_8 tLocal12;
            sub_0000000140643F50(pLocal11, &tLocal12, pArg3, sub_0000000140473D50(&tLocal7));
            if (sub_000000014034CF20(&pArg1->n20, pArg2))
            {
                Erase(&pArg1->n20, pArg3);
            }
            nLocal1 = 1;
            ((Element_140473FA0*)(&tLocal7))->Element_140473FA0::~Element_140473FA0();
        }
        else
        {
            LogWrite("LootFilterConfiguration", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp", 471, "Failed to find loot filter profile: %s", c_str(pArg2));
        }
    }
    return *(bool*)&nLocal1;
}
