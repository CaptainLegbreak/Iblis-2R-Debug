// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1451E10A0;
struct Temp;
struct Object_1452EBED0;
struct Object_1452EBED0_1;
struct Object_1452EBED0_2;
struct Object_1452EBED0_3;
struct Object_1452EBED0_4;
struct Object_1452EBED0_5;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_1452EBED0
{
    void* _unk0x00[20];
};
struct Object_1452EBED0_1
{
    Object_1452EBED0_3* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1452EBED0_2
{
    long long _unk0x00[5];
};
struct Object_1452EBED0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};
struct Object_1452EBED0_4
{
    void* _unk0x00[2];
};
struct Object_1452EBED0_5
{
    void* _unk0x00[2];
};
struct Interface_1452EBED0
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*);
};
struct Interface_1452EBED0_1
{
    virtual void vf0();
    virtual void vf1(const Value_1403353E0&);
};
struct Interface_1452EBED0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Stream_14529D550
{
    Stream_14529D550(void*, int, int);   // 0x000000014529D550
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(Temp);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_00000001451DFD80(void*, void*, void*, void*, void*);   // 0x00000001451DFD80
// iblis: differs the caller passes 5 arguments
void* sub_00000001451E10A0(void**, Object_1451E10A0**);   // 0x00000001451E10A0
void* sub_00000001451E1120(void*);   // 0x00000001451E1120
void sub_00000001451E1B20(void*);   // 0x00000001451E1B20
void sub_00000001452EB910(void*);   // 0x00000001452EB910
bool sub_00000001452EBCA0(void*);   // 0x00000001452EBCA0
void* sub_00000001452EBCE0(void*);   // 0x00000001452EBCE0
void sub_00000001452ED5C0(void*, void*);   // 0x00000001452ED5C0

// 0x00000001452EBED0
void sub_00000001452EBED0(Object_1452EBED0_1* pArg1)
{
    Object_1452EBED0 tLocal1;
    ((Stream_14529D550*)(&tLocal1))->Stream_14529D550::Stream_14529D550(&pArg1->n08, 8, 1);
    unsigned char nLocal3;
    void* pLocal2 = Allocator_143E5C680(&nLocal3);
    void* pLocal5;
    void* pLocal4 = &pLocal5;
    void* pLocal6 = sub_00000001451E1120(pLocal4);
    void* pLocal8;
    void* pLocal7 = &pLocal8;
    void* pLocal9 = sub_00000001451E10A0((void**)pLocal7, (Object_1451E10A0**)(&tLocal1));
    Object_1452EBED0_2 tLocal10;
    sub_00000001451DFD80(&tLocal10, pLocal9, pLocal6, pLocal2, 0);
    void* pLocal11 = &pArg1->p00->n08;
    Object_1452EBED0_4 tLocal12;
    sub_00000001452ED5C0(pLocal11, &tLocal12);
    if (sub_00000001452EBCA0(&tLocal12))
    {
        void* pLocal13 = sub_00000001452EBCE0(&tLocal12);
        Object_1452EBED0_5 tLocal14;
        if (!((Interface_1452EBED0*)pLocal13)->vf2(((sub_00000001403C03E0_Pair*)(&tLocal10))->Make(Temp{ &tLocal14 })))
        {
            void* pLocal15 = sub_00000001452EBCE0(&tLocal12);
            unsigned char nLocal16;
            ((Interface_1452EBED0_1*)pLocal15)->vf1({ (void const*)"Unable to read file", (unsigned long long)Allocator_143E5C680(&nLocal16) });
        }
        void* pLocal17 = sub_00000001452EBCE0(&tLocal12);
        ((Interface_1452EBED0_2*)pLocal17)->vf3();
        sub_000000014038C0B0(&pArg1->p00->n18);
    }
    sub_00000001452EB910(&tLocal12);
    FreeBuffer(*(Buffer*)(&tLocal10));
    sub_00000001451E1B20(&tLocal1);
}
