// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Element_1403C02D0;
struct Object_145167E40;
struct Object_1452F6320;
struct Object_14515E5B0;
struct Object_14515E5B0_1;
struct Object_14515E5B0_2;
struct Object_14515E5B0
{
    void* _unk0x00[3];
};
struct Object_14515E5B0_1
{
    long long _unk0x00[5];
};
struct Object_14515E5B0_2
{
    int n00;                            // 0x00
    int _unk0x04;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[4];
    int _unk0x30;
    unsigned short n34;                 // 0x34
    unsigned short _unk0x36;
};

struct Static_14515F920
{
    Static_14515F920();   // 0x000000014515F920
    ~Static_14515F920();   // 0x0000000145169600
    void* _unk0x00[1];
};
struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* Erase(void*, void*);   // 0x00000001403BFE60
int sub_000000014376F4A0(void*, void*, int);   // 0x000000014376F4A0
int sub_0000000145109D50(Object_1452F6320*, void*, int, int, void*, void*);   // 0x0000000145109D50
void sub_00000001451257F0(void*, void*, void*);   // 0x00000001451257F0
void* sub_000000014515E7B0(void*, void*);   // 0x000000014515E7B0
void* sub_0000000145167DB0(void*, void*);   // 0x0000000145167DB0
void* sub_0000000145167E40(Object_145167E40*);   // 0x0000000145167E40
bool sub_000000014516A090(void*);   // 0x000000014516A090
void* sub_000000014516A190(void*);   // 0x000000014516A190
void* sub_00000001451743D0(void*);   // 0x00000001451743D0

// 0x000000014515E5B0
void* sub_000000014515E5B0(void* pArg1, void* pArg2)
{
    static Static_14515F920 s_t14B89BDC0;
    if (sub_000000014516A090(&s_t14B89BDC0))
    {
        void* pLocal1 = sub_000000014516A190(&s_t14B89BDC0);
        if (sub_0000000145109D50((Object_1452F6320*)pLocal1, pArg2, 0, 0, 0, 0) > 0)
        {
            sub_000000014515E7B0(pArg1, pArg2);
            return pArg1;
        }
    }
    Object_14515E5B0 tLocal2;
    Array_14107D940(&tLocal2);
    Object_14515E5B0_1 tLocal3;
    unsigned char nLocal4;
    String_143E5C680(&tLocal3, (void const*)":", (unsigned long long)Allocator_143E5C680(&nLocal4));
    sub_00000001451257F0(pArg2, &tLocal2, &tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal3));
    Object_14515E5B0_2 tLocal5;
    sub_0000000145167E40((Object_145167E40*)(&tLocal5));
    tLocal5.n00 = 1;
    Erase(&tLocal5.n08, sub_00000001451743D0(&tLocal2));
    if (sub_00000001403B8000(&tLocal2) > (void*)1)
    {
        tLocal5.n34 = (unsigned short)sub_000000014376F4A0(&((Vector_1403C02D0*)(&tLocal2))->operator[](1), 0, 10);
    }
    sub_0000000145167DB0(pArg1, &tLocal5);
    ((Inner_141321170*)(&tLocal5))->Inner_141321170::~Inner_141321170();
    ((SharedPtr_141472710*)(&tLocal2))->SharedPtr_141472710::~SharedPtr_141472710();
    return pArg1;
}
