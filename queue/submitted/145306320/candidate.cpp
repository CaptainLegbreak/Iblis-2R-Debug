// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1452FB6F0;
struct Object_1453032B0;
struct Object_145306320;
struct Object_145306320_1;
struct Object_145306320_2;
struct Object_145306320_3;
struct Object_145306320_4;
struct Object_145306320_5;
struct Object_145306320_6;
struct Object_145306320_7;
struct Object_145306320_8;
struct Object_145306320_9;
struct Object_1453032B0
{
    Object_1453032B0(void*);   // 0x00000001453032B0
    Object_1453032B0(const Object_1453032B0&);
    int _unk0x00[3];
};
struct Object_145306320
{
    unsigned char n00;                  // 0x00
};
struct Object_145306320_1
{
    Object_145306320_3* p00;            // 0x00
    char _unk0x08[0x78];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x27];
    void* pC8;                          // 0xC8
    unsigned int nD0;                   // 0xD0
};
struct Object_145306320_2
{
    Object_145306320_1* p00;            // 0x00
};
struct Object_145306320_3
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_145306320_4
{
    void* _unk0x00[2];
};
struct Object_145306320_5
{
    void* _unk0x00[5];
};
struct Object_145306320_6
{
    void* _unk0x00[12];
};
struct Object_145306320_7
{
    void* p00;                          // 0x00
    long long a08[19];
};
struct Object_145306320_8
{
    void* _unk0x00[7];
};
struct Object_145306320_9
{
    void* _unk0x00[5];
};
struct Interface_145306320
{
    virtual bool vf0();
};
struct Interface_145306320_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4(void*);
};
struct Interface_145306320_2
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
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000145039BB0();   // 0x0000000145039BB0
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_000000014517B430(void*);   // 0x000000014517B430
bool sub_000000014517B5E0(void*);   // 0x000000014517B5E0
// iblis: differs the result is used here
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0
void* sub_00000001451AA4F0(void*);   // 0x00000001451AA4F0
void* sub_000000014524FC10(void*, void*);   // 0x000000014524FC10
void* sub_00000001452FB6F0(Object_1452FB6F0*, void*);   // 0x00000001452FB6F0
void sub_00000001452FD1E0(void*, unsigned char, void*, void*, void*);   // 0x00000001452FD1E0
void sub_00000001452FEEF0(void*, Object_1453032B0);   // 0x00000001452FEEF0
// iblis: differs an object is passed by value
void* sub_0000000145304D90(void*);   // 0x0000000145304D90

// 0x0000000145306320
unsigned char sub_0000000145306320(Object_145306320_2* pArg1)
{
    if (!((Object_145306320*)sub_000000014511DF30(&pArg1->p00->p00->n38))->n00)
    {
        return 0;
    }
    void* pLocal1 = &pArg1->p00->n80;
    Object_145306320_4 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    void* pLocal3;
    if (!sub_0000000145195260(&tLocal2) || (pLocal3 = ((Class_14517BF50*)(&tLocal2))->operator->(), !((Interface_145306320*)pLocal3)->vf0()))
    {
        unsigned char nLocal4 = 0;
        sub_000000014517B5E0(&tLocal2);
        return (unsigned char)nLocal4;
    }
    if (!pArg1->p00->pC8 || pArg1->p00->nD0 <= 3)
    {
        ++pArg1->p00->nD0;
        void* pLocal5 = sub_0000000145039BB0();
        pArg1->p00->pC8 = pLocal5;
        void* pLocal6 = sub_0000000145304D90(&pArg1->p00->n90);
        Object_145306320_5 tLocal7;
        sub_00000001452FEEF0(&tLocal7, Object_1453032B0(&tLocal2));
        void* pLocal8 = &pArg1->p00->pC8;
        sub_00000001452FD1E0(pLocal6, 9, pLocal8, (void*)8, &tLocal7);
        sub_000000014517B430(&tLocal7);
        unsigned char nLocal9 = 1;
        sub_000000014517B5E0(&tLocal2);
        return (unsigned char)nLocal9;
    }
    else
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
        {
            Object_145306320_6 tLocal10;
            sub_0000000145127D70((Object_145127D70*)(&tLocal10), g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\chromium_websocket.cpp", 569);
            Object_145306320_7 tLocal12;
            void* pLocal11 = sub_00000001403BD1A0(&tLocal12.a08, (void*)"WebSocket failed to recv pong for ");
            void* pLocal13 = ((Class_14517BF50*)(&tLocal2))->operator->();
            Object_145306320_8 tLocal15;
            void* pLocal14 = ((Interface_145306320_1*)pLocal13)->vf4(&tLocal15);
            void* pLocal16 = sub_00000001403BD1A0(sub_000000014524FC10(pLocal11, pLocal14), (void*)" [");
            void* pLocal17 = sub_00000001451AA4F0(&pArg1->p00->nA0);
            Object_145306320_9 tLocal19;
            void* pLocal18 = sub_00000001452FB6F0((Object_1452FB6F0*)pLocal17, &tLocal19);
            sub_00000001403BD1A0(sub_00000001403BD140(pLocal16, pLocal18), (void*)"]");
            FreeBuffer(*(Buffer*)(&tLocal19));
            ((Inner_141321170*)(&tLocal15))->Inner_141321170::~Inner_141321170();
            sub_0000000145127F90((Object_145127F90*)(&tLocal10));
        }
        void* pLocal20 = ((Class_14517BF50*)(&tLocal2))->operator->();
        ((Interface_145306320_2*)pLocal20)->vf1();
        unsigned char nLocal21 = 0;
        sub_000000014517B5E0(&tLocal2);
        return (unsigned char)nLocal21;
    }
    return (unsigned char)sub_000000014517B5E0(&tLocal2);
}
