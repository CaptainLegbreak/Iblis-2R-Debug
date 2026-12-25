// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145305940;
struct Object_145305940_1;
struct Object_145305940_2;
struct Object_145305940_3;
struct Object_145305940_4;
struct Object_145305940_5;
struct Object_145305940_6;
struct Object_145305940_7;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_145305940
{
    char _unk0x00[0x108];
    Object_145305940_2* p108;           // 0x108
};
struct Object_145305940_1
{
    Object_145305940* p00;              // 0x00
    void* p08;                          // 0x08
};
struct Object_145305940_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xFF];
    unsigned char n148;                 // 0x148
};
struct Object_145305940_3
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
};
struct Object_145305940_4
{
    unsigned long long n00;             // 0x00
};
struct Object_145305940_5
{
    void* _unk0x00[12];
};
struct Object_145305940_6
{
    void* p00;                          // 0x00
    long long a08[19];
};
struct Object_145305940_7
{
    void* _unk0x00[7];
};
struct Interface_145305940
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, Temp);
};
struct Interface_145305940_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6();
};
struct Interface_145305940_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4(void*);
};
struct Interface_145305940_3
{
    virtual void vf0();
    virtual void vf1();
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
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0
void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void* sub_00000001450F87F0(void*, void*);   // 0x00000001450F87F0
void* sub_000000014511DD50(void*);   // 0x000000014511DD50
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
bool sub_0000000145195220(void*);   // 0x0000000145195220
void* sub_0000000145195380(void*);   // 0x0000000145195380
void* sub_000000014524FC10(void*, void*);   // 0x000000014524FC10

// 0x0000000145305940
void sub_0000000145305940(Object_145305940_1* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000145195220(&pArg1->p00->p108->n148))
    {
        sub_00000001450DFCE0(&((Object_145305940_3*)sub_0000000145195380(&pArg1->p00->p108->n148))->n40);
        sub_00000001450F87F0(&((Object_145305940_3*)sub_0000000145195380(&pArg1->p00->p108->n148))->n50, &pArg3);
    }
    void* pLocal1 = ((Class_14517BF50*)pArg1->p08)->operator->();
    ((Interface_145305940*)pLocal1)->vf2(pArg2, Temp{ pArg3 });
    void* pLocal2 = ((Class_14517BF50*)pArg1->p08)->operator->();
    void* pLocal3 = ((Interface_145305940_1*)pLocal2)->vf6();
    if (pLocal3 > (void*)((Object_145305940_4*)sub_000000014511DD50(&pArg1->p00->p108->n48))->n00)
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145305940_5 tLocal4;
            sub_0000000145127D70((Object_145127D70*)(&tLocal4), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\chromium_websocket.cpp", 700);
            Object_145305940_6 tLocal6;
            void* pLocal5 = sub_00000001403BD1A0(&tLocal6.a08, (void*)"Client ");
            void* pLocal7 = ((Class_14517BF50*)pArg1->p08)->operator->();
            Object_145305940_7 tLocal9;
            void* pLocal8 = ((Interface_145305940_2*)pLocal7)->vf4(&tLocal9);
            void* pLocal10 = sub_00000001403BD1A0(sub_000000014524FC10(pLocal5, pLocal8), (void*)" has too much data pending for writes (");
            sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal10, pLocal3), (void*)")");
            ((Inner_141321170*)(&tLocal9))->Inner_141321170::~Inner_141321170();
            sub_0000000145127F90((Object_145127F90*)(&tLocal4));
        }
        void* pLocal11 = ((Class_14517BF50*)pArg1->p08)->operator->();
        ((Interface_145305940_3*)pLocal11)->vf1();
    }
}
