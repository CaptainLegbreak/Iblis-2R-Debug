// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E0D520;
struct Object_143E0D520_1;
struct Object_143E0D520_2;
struct Object_143E0D520_3;
struct Object_143E0D520_4;
struct Object_143E0D520_5;
struct Object_143E0D520_6;
struct Object_143E0D520_7;
struct Object_143E0D520_8;
struct Object_143E0D520
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_143E0D520_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
};
struct Object_143E0D520_2
{
    void* _unk0x00[5];
};
struct Object_143E0D520_3
{
    void* _unk0x00[5];
};
struct Object_143E0D520_4
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
};
struct Object_143E0D520_5
{
    void* p00;                          // 0x00
};
struct Object_143E0D520_6
{
    void* p00;                          // 0x00
};
struct Object_143E0D520_7
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_143E0D520_8
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

struct Outer_141472710
{
    ~Outer_141472710();   // 0x00000001405D9AF0
    void* _unk0x00[1];
};
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000143DD0940(void*, void*);   // 0x0000000143DD0940
void* sub_0000000143DD0990(void*, void*);   // 0x0000000143DD0990
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void sub_0000000143E0E450(void*, void*);   // 0x0000000143E0E450
void sub_0000000143E0E5A0(void*, void*, void*, void*);   // 0x0000000143E0E5A0
void sub_0000000143E0EAC0(void*);   // 0x0000000143E0EAC0
bool sub_0000000143E0ED30(void*, void*);   // 0x0000000143E0ED30
void* sub_0000000143E0ED80(void*);   // 0x0000000143E0ED80
void sub_0000000143E0EDA0(void*);   // 0x0000000143E0EDA0
void sub_0000000143E0F9B0(void*, void*);   // 0x0000000143E0F9B0
void* sub_0000000143E0FA00(void*);   // 0x0000000143E0FA00
void sub_0000000143E0FA20(void*, void*);   // 0x0000000143E0FA20
void* sub_0000000143E0FA90(void*);   // 0x0000000143E0FA90
bool sub_0000000143E0FAB0(void*);   // 0x0000000143E0FAB0
void* sub_0000000143E0FAF0(void*);   // 0x0000000143E0FAF0
void* sub_0000000143E0FC30(void*);   // 0x0000000143E0FC30

// one object in the frame
struct Group_143E0D520_6
{
    Object_143E0D520_2 tLocal6;
    Object_143E0D520_3 tLocal7;
};

// 0x0000000143E0D520
void sub_0000000143E0D520(Object_143E0D520_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    ((Object_143E0D520*)sub_0000000143DEA230(&pArg1->n40))->p10 = pArg2;
    ((Object_143E0D520*)sub_0000000143DEA230(&pArg1->n40))->p18 = pArg3;
    Object_143E0D520_8* pLocal1 = (Object_143E0D520_8*)sub_0000000143DEA3C0(&pArg1->n40);
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000143E0FC30(pArg4);
        void* pLocal3;
        sub_0000000143E0F9B0(pLocal2, &pLocal3);
        void* pLocal4;
        sub_0000000143E0FA20(pLocal2, &pLocal4);
        for (; sub_0000000143E0ED30(&pLocal3, &pLocal4); sub_0000000143E0EDA0(&pLocal3))
        {
            void* pLocal5 = sub_0000000143E0ED80(&pLocal3);
            Group_143E0D520_6 tGroup6;

            sub_0000000143E0EAC0(&tGroup6.tLocal6);
            Erase(&tGroup6.tLocal7, sub_0000000143E0FA00(pLocal5));
            Erase(&tGroup6.tLocal6, sub_0000000143E0FA90(pLocal5));
            Object_143E0D520_4 tLocal9;
            void* pLocal8 = &tLocal9;
            void* pLocal10 = sub_0000000143E0FAF0(pLocal5);
            void* pLocal12;
            void* pLocal11 = ((Object_143E0D520_5*)sub_0000000143DD0990(pLocal10, &pLocal12))->p00;
            void* pLocal13 = pLocal11;
            Object_143E0D520_7 tLocal15;
            void* pLocal14 = ((Object_143E0D520_6*)sub_0000000143DD0940(pLocal10, &tLocal15))->p00;
            void* pLocal16 = pLocal14;
            void* pLocal17 = sub_00000001403B7FC0(pLocal8);
            sub_0000000143E0E5A0(pLocal8, pLocal17, pLocal16, pLocal13);
            tLocal9.n18 = (unsigned char)sub_0000000143E0FAB0(pLocal5);
            void* pLocal18 = &pLocal1->n30;
            sub_0000000143E0E450(pLocal18, &tGroup6.tLocal6);
            ((Outer_141472710*)(&tGroup6.tLocal6))->Outer_141472710::~Outer_141472710();
        }
    }
    pArg1->n60 = 1;
}
