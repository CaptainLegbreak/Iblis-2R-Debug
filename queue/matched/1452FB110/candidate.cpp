// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1452FB110;
struct Object_1452FB110_1;
struct Object_1452FB110_2;
struct Object_1452FB110_3;
struct Object_1452FB110_4;
struct Object_1452FB110_5;
struct Object_1452FB110_6;
struct Object_1452FB110
{
    char _unk0x00[0x110];
    unsigned char n110;                 // 0x110
    char _unk0x111[0xF];
    unsigned char n120;                 // 0x120
};
struct Object_1452FB110_1
{
    void* _unk0x00[2];
};
struct Object_1452FB110_2
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Object_1452FB110_3
{
    void* _unk0x00[7];
};
struct Object_1452FB110_4
{
    long long _unk0x00[2];
};
struct Object_1452FB110_5
{
    void* _unk0x00[5];
};
struct Object_1452FB110_6
{
    Object_1452FB110_6() = default; Object_1452FB110_6(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Interface_1452FB110
{
    virtual bool vf0();
};
struct Interface_1452FB110_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4(void*);
};

struct Class_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* size(void*);   // 0x00000001403E5730
void Trap();   // 0x00000001450398C0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_000000014517B430(void*);   // 0x000000014517B430
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0
void* sub_000000014524FC10(void*, void*);   // 0x000000014524FC10
void sub_00000001452FD1E0(void*, unsigned char, void*, void*, void*);   // 0x00000001452FD1E0
void sub_00000001452FF260(void*, Object_1452FB110_4);   // 0x00000001452FF260
// iblis: differs a struct is passed by value
void* sub_00000001453034C0(void*, void*, void*);   // 0x00000001453034C0
void* sub_0000000145304D90(void*);   // 0x0000000145304D90

// 0x00000001452FB110
void sub_00000001452FB110(Object_1452FB110* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n110;
    Object_1452FB110_1 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    if (sub_0000000145195260(&tLocal2))
    {
        void* pLocal3 = ((Class_14517BF50*)(&tLocal2))->operator->();
        if (!((Interface_1452FB110*)pLocal3)->vf0())
        {
            if (true)
            {
                Trap();
            }
            if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
            {
                Object_1452FB110_2 tLocal4;
                sub_0000000145127D70((Object_145127D70*)(&tLocal4), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\chromium_websocket.cpp", 652);
                void* pLocal5 = sub_00000001403BD1A0(&tLocal4.n68, (void*)"Client ");
                void* pLocal6 = ((Class_14517BF50*)(&tLocal2))->operator->();
                Object_1452FB110_3 tLocal8;
                void* pLocal7 = ((Interface_1452FB110_1*)pLocal6)->vf4(&tLocal8);
                sub_00000001403BD1A0(sub_000000014524FC10(pLocal5, pLocal7), (void*)" attempted to send while disconnected");
                ((Inner_141321170*)(&tLocal8))->Inner_141321170::~Inner_141321170();
                sub_0000000145127F90((Object_145127F90*)(&tLocal4));
            }
            sub_000000014517B5E0(&tLocal2);
            return;
        }
        void* pLocal9 = sub_0000000145304D90(&pArg1->n120);
        Object_1452FB110_6 tLocal11;
        Object_1452FB110_5 tLocal10;
        sub_00000001452FF260(&tLocal10, *(Object_1452FB110_4*)sub_00000001453034C0(&tLocal11, pArg1, &tLocal2));
        void* pLocal12 = size(pArg2);
        void* pLocal13 = sub_0000000140396840(pArg2);
        sub_00000001452FD1E0(pLocal9, 1, pLocal13, pLocal12, &tLocal10);
        sub_000000014517B430(&tLocal10);
    }
    sub_000000014517B5E0(&tLocal2);
}
