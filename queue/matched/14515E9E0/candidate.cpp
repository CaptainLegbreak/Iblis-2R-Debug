// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Element_1403C02D0;
struct Object_145167E40;
struct Object_14515E9E0;
struct Object_14515E9E0_1;
struct Object_14515E9E0_2;
struct Object_14515E9E0_3;
struct Object_14515E9E0_4;
struct Object_14515E9E0_5;
struct Object_14515E9E0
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
struct Object_14515E9E0_1
{
    char n00;                           // 0x00
};
struct Object_14515E9E0_2
{
    void* _unk0x00[3];
};
struct Object_14515E9E0_3
{
    void* _unk0x00[5];
};
struct Object_14515E9E0_4
{
    void* _unk0x00[5];
};
struct Object_14515E9E0_5
{
    long long _unk0x00[5];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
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
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* substr(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140691970(void*, void*);   // 0x0000000140691970
int sub_000000014376F4A0(void*, void*, int);   // 0x000000014376F4A0
void sub_00000001451257F0(void*, void*, void*);   // 0x00000001451257F0
void* sub_0000000145167DB0(void*, void*);   // 0x0000000145167DB0
void* sub_0000000145167E40(Object_145167E40*);   // 0x0000000145167E40

// 0x000000014515E9E0
void* sub_000000014515E9E0(void* pArg1, void* pArg2)
{
    Object_14515E9E0 tLocal1;
    sub_0000000145167E40((Object_145167E40*)(&tLocal1));
    tLocal1.n00 = 3;
    if (sub_00000001403975D0(pArg2))
    {
        sub_0000000145167DB0(pArg1, &tLocal1);
        ((Inner_141321170*)(&tLocal1))->Inner_141321170::~Inner_141321170();
        return pArg1;
    }
    if (((Object_14515E9E0_1*)sub_0000000140691970(pArg2, 0))->n00 == 91)
    {
        Object_14515E9E0_2 tLocal2;
        Array_14107D940(&tLocal2);
        Object_14515E9E0_3 tLocal3;
        unsigned char nLocal4;
        String_143E5C680(&tLocal3, (void const*)"]", (unsigned long long)Allocator_143E5C680(&nLocal4));
        sub_00000001451257F0(pArg2, &tLocal2, &tLocal3);
        FreeBuffer(*(Buffer*)(&tLocal3));
        void* pLocal5 = &((Vector_1403C02D0*)(&tLocal2))->operator[](0);
        Object_14515E9E0_4 tLocal6;
        String_000000014005D040(&tLocal1.n08, substr(pLocal5, &tLocal6, (void*)1, (void*)0xFFFFFFFFFFFFFFFFULL));
        FreeBuffer(*(Buffer*)(&tLocal6));
        if (sub_00000001403B8000(&tLocal2) > (void*)1)
        {
            void* pLocal7 = &((Vector_1403C02D0*)(&tLocal2))->operator[](1);
            Object_14515E9E0_5 tLocal8;
            tLocal1.n34 = (unsigned short)sub_000000014376F4A0(substr(pLocal7, &tLocal8, (void*)1, (void*)0xFFFFFFFFFFFFFFFFULL), 0, 10);
            FreeBuffer(*(Buffer*)(&tLocal8));
        }
        ((SharedPtr_141472710*)(&tLocal2))->SharedPtr_141472710::~SharedPtr_141472710();
    }
    else
    {
        Erase(&tLocal1.n08, pArg2);
    }
    sub_0000000145167DB0(pArg1, &tLocal1);
    ((Inner_141321170*)(&tLocal1))->Inner_141321170::~Inner_141321170();
    return pArg1;
}
