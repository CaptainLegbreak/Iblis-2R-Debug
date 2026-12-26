// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct Object_140384160;
struct Object_140FB8EE0;
struct Object_140FB8F20;
struct Object_1415D8460_1;
struct Widget;
struct Object_140FAB4C0;
struct Object_140FAB4C0_1;
struct Object_140FAB4C0_2;
struct Object_140FAB4C0_3;
struct Object_140FAB4C0_4;
struct Object_140FAB4C0_5;
struct Object_140FAB4C0_6;
struct Object_140FAB4C0_7;
struct Object_140FAB4C0_8;
struct Object_140FAB4C0_9;
struct Object_140FAB4C0_9;
struct Object_140FAB4C0_9;
struct Object_140FAB4C0_12;
struct Object_140FAB4C0_9;
struct Object_140FAB4C0_9;
struct Object_140FAB4C0_15;
struct Object_140FAB4C0_9;
struct Object_140FAB4C0_9;
struct Object_140FAB4C0_18;
struct Object_140FAB4C0_19;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140FAB4C0
{
    char _unk0x00[0x1098];
    unsigned long long n1098;           // 0x1098
    unsigned long long n10A0;           // 0x10A0
    char _unk0x10A8[0x10];
    void* p10B8;                        // 0x10B8
    void* p10C0;                        // 0x10C0
    void* p10C8;                        // 0x10C8
    void* p10D0;                        // 0x10D0
};
struct Object_140FAB4C0_1
{
    int _unk0x00[5];
};
struct Object_140FAB4C0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x10F];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
};
struct Object_140FAB4C0_4
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_140FAB4C0_3
{
    Object_140FAB4C0_4 a00[1];
};
struct Object_140FAB4C0_5
{
    void* _unk0x00[2];
};
struct Object_140FAB4C0_6
{
    void* _unk0x00[2];
};
struct Object_140FAB4C0_7
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140FAB4C0_8
{
    int _unk0x00[3];
};
struct Object_140FAB4C0_9
{
    void* _unk0x00[2];
};
struct Object_140FAB4C0_12
{
    int _unk0x00[3];
};
struct Object_140FAB4C0_15
{
    void* _unk0x00[2];
};
struct Object_140FAB4C0_18
{
    void* p00;                          // 0x00
};
struct Object_140FAB4C0_19
{
    unsigned char n00;                  // 0x00
};
struct Interface_140FAB4C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(unsigned char);
};
struct Interface_140FAB4C0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
};
struct Interface_140FAB4C0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct D2Array_140F82CE0
{
    void*& operator[](unsigned long long);   // 0x0000000140F82CE0
    void* _unk0x00[1];
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Array_140F82DA0
{
    unsigned char& sub_0000000140F82DA0(unsigned long long);   // 0x0000000140F82DA0
    void* _unk0x00[1];
};
extern char g_0000000145D8ADE0[];   // 0x0000000145D8ADE0
extern char g_0000000145D9905A[];   // 0x0000000145D9905A
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
int sub_0000000140BE1320(unsigned short);   // 0x0000000140BE1320
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140F79B60(void*, void*);   // 0x0000000140F79B60
void* sub_0000000140F79BB0(void*, void*);   // 0x0000000140F79BB0
void* sub_0000000140F79C00(void*, void*);   // 0x0000000140F79C00
int sub_0000000140F7B5A0(void*, void*, int, void*);   // 0x0000000140F7B5A0
void* sub_0000000140F82D40(void*, void*);   // 0x0000000140F82D40
void* sub_0000000140F87890(void*);   // 0x0000000140F87890
void sub_0000000140FB8DF0(Object_140FAB4C0_9, Object_140FAB4C0_9, Object_140FAB4C0_9);   // 0x0000000140FB8DF0
// iblis: differs a struct is passed by value
bool sub_0000000140FB8EE0(Object_140FB8EE0*, unsigned char);   // 0x0000000140FB8EE0
bool sub_0000000140FB8F20(Object_140FB8F20*);   // 0x0000000140FB8F20
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_00000001416F45F0(int, int, int, unsigned char);   // 0x00000001416F45F0

// 0x0000000140FAB4C0
void sub_0000000140FAB4C0(Object_140FAB4C0* pArg1)
{
    if (pArg1->p10B8)
    {
        Object_140FAB4C0_2* pLocal1 = (Object_140FAB4C0_2*)sub_0000000140F53D60();
        if (pLocal1)
        {
            void* pLocal2 = pArg1->p10B8;
            void* pLocal3 = sub_00000001406994F0(pLocal2, (void*)"Name");
            if (pLocal3)
            {
                Object_140FAB4C0_1 tLocal4;
                from_c_str((Object_140384160*)(&tLocal4), &pLocal1->n10);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal3, &tLocal4);
            }
            void* pLocal5 = pArg1->p10B8;
            void* pLocal6 = sub_00000001406994F0(pLocal5, (void*)"Level&Class");
            if (pLocal6)
            {
                void* pLocal7 = sub_0000000140F44550(((Object_140FAB4C0_3*)g_0000000145D8ADE0)->a00[(unsigned int)pLocal1->n120].n00);
                int nLocal8 = pLocal1->n121;
                void* pLocal9 = StrGetStringByKey(Object_140384160((void*)"LevelAndClassDescription"));
                char aLocal10[256];
                sub_0000000140F7B5A0(aLocal10, pLocal9, nLocal8, pLocal7);
                Object_140FAB4C0_5 tLocal11;
                from_c_str((Object_140384160*)(&tLocal11), aLocal10);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal11);
            }
            void* pLocal12 = pArg1->p10B8;
            void* pLocal13 = sub_00000001406994F0(pLocal12, (void*)"Title");
            if (pLocal13)
            {
                unsigned char nLocal14 = pLocal1->n122 & 4 ? true : false;
                char aLocal15[40];
                InlineString16(aLocal15);
                unsigned char nLocal16 = pLocal1->n124;
                int nLocal17 = sub_0000000140BE1320(pLocal1->n122);
                int nLocal18 = pLocal1->n120;
                sub_000000014033DA40(aLocal15, sub_00000001416F45F0(nLocal18, nLocal17, nLocal14, nLocal16), g_0000000145D9905A);
                Object_140FAB4C0_6 tLocal19;
                ((sub_00000001403C03E0_Pair*)aLocal15)->Make(&tLocal19);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal13, &tLocal19);
                FreeBuffer(*(Buffer*)aLocal15);
            }
        }
        void* pLocal20 = pArg1->p10B8;
        void* pLocal21 = FindTile_140496060((Widget*)pLocal20, "ClassicIcon");
        void* pLocal22 = pArg1->p10B8;
        void* pLocal23 = FindTile_140496060((Widget*)pLocal22, "ExpansionIcon");
        void* pLocal24 = pArg1->p10B8;
        void* pLocal25 = FindTile_140496060((Widget*)pLocal24, "LadderIcon");
        void* pLocal26 = pArg1->p10B8;
        void* pLocal27 = FindTile_140496060((Widget*)pLocal26, "HardcoreIcon");
        bool nLocal28 = 0;
        bool nLocal29 = 0;
        unsigned char nLocal30 = 0;
        unsigned char nLocal31 = 0;
        if (pLocal1)
        {
            E8 nLocal32 = (E8)pLocal1->n124;
            nLocal28 = nLocal32 == (E8)1;
            nLocal29 = nLocal32 == (E8)2;
            nLocal30 = (unsigned char)sub_0000000140FB8EE0((Object_140FB8EE0*)pLocal1, 4);
            nLocal31 = (unsigned char)sub_0000000140FB8F20((Object_140FB8F20*)pLocal1);
        }
        if (pLocal21 && pLocal25 && pLocal27 && pLocal23)
        {
            void* pLocal33 = (void*)4;
            Object_140FAB4C0_7 tLocal34;
            tLocal34.n00 = pArg1->n1098;
            tLocal34.n08 = pArg1->n10A0;
            void* aLocal37[] = { pArg1->p10C8, pArg1->p10C8, pArg1->p10D0, pArg1->p10C0 };
            void* aLocal50[] = { pLocal21, pLocal23, pLocal27, pLocal25 };
            unsigned char aLocal42[] = { (unsigned char)nLocal28, (unsigned char)nLocal29, nLocal30, nLocal31 };
            Object_140FAB4C0_8 tLocal36;
            void* pLocal35 = &tLocal36;
            Object_140FAB4C0_9 tLocal38;
            tLocal38 = *(Object_140FAB4C0_9*)sub_0000000140F79BB0(pLocal35, aLocal37);
            Object_140FAB4C0_9 tLocal39;
            tLocal39 = tLocal38;
            Object_140FAB4C0_12 tLocal41;
            void* pLocal40 = &tLocal41;
            Object_140FAB4C0_9 tLocal43;
            tLocal43 = *(Object_140FAB4C0_9*)sub_0000000140F79C00(pLocal40, aLocal42);
            Object_140FAB4C0_9 tLocal44;
            tLocal44 = tLocal43;
            Object_140FAB4C0_15 tLocal46;
            void* pLocal45 = &tLocal46;
            Object_140FAB4C0_9 tLocal47;
            tLocal47 = *(Object_140FAB4C0_9*)sub_0000000140F79B60(pLocal45, &tLocal34);
            Object_140FAB4C0_9 tLocal48;
            tLocal48 = tLocal47;
            sub_0000000140FB8DF0(tLocal48, tLocal44, tLocal39);
            int nLocal49 = 0;
            for (; (void*)(long long)nLocal49 < sub_0000000140F87890(aLocal50); ++nLocal49)
            {
                void* pLocal51 = ((Object_140FAB4C0_18*)&((D2Array_140F82CE0*)aLocal50)->operator[]((long long)nLocal49))->p00;
                void* pLocal52 = sub_0000000140F82D40(aLocal37, (void*)(long long)nLocal49);
                ((Object_1415B0AE0*)pLocal51)->sub_00000001415B0AE0((void**)pLocal52);
                void* pLocal53 = ((Object_140FAB4C0_18*)&((D2Array_140F82CE0*)aLocal50)->operator[]((long long)nLocal49))->p00;
                ((Interface_140FAB4C0*)pLocal53)->vf10(((Object_140FAB4C0_19*)&((Array_140F82DA0*)aLocal42)->sub_0000000140F82DA0((long long)nLocal49))->n00);
                void* pLocal54 = ((Object_140FAB4C0_18*)&((D2Array_140F82CE0*)aLocal50)->operator[]((long long)nLocal49))->p00;
                ((Interface_140FAB4C0_1*)pLocal54)->vf9(((Object_140FAB4C0_19*)&((Array_140F82DA0*)aLocal42)->sub_0000000140F82DA0((long long)nLocal49))->n00);
            }
        }
        ((Interface_140FAB4C0_2*)pArg1->p10B8)->vf9(pLocal1 ? true : false);
        ((Interface_140FAB4C0_2*)pArg1->p10B8)->vf10(pLocal1 ? true : false);
    }
}
