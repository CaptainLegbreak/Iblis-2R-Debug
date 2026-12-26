// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Allocator_1436E8960;
struct Buffer;
struct Object_1403363A0;
struct Object_1403B1CF0;
struct Object_1403B5F10;
struct Object_1403B5F10_1;
struct Object_1403B5F70;
struct Object_1403B7FE0_1;
struct Object_143797AC0;
struct Object_143797C50;
struct Object_143797C50_1;
struct Object_1403B2000;
struct Object_1403B2000_1;
struct Object_1403B2000_2;
struct Object_1403B2000_3;
struct Object_1403B2000_4;
struct Object_1403B2000_5;
struct Object_1403B2000_6;
struct Object_1403B2000
{
    void* _unk0x00[32];
    int _unk0x100;
    unsigned char n104;                 // 0x104
    unsigned char _unk0x105;
    unsigned short _unk0x106;
    void* _unk0x108[32];
    unsigned char n208;                 // 0x208
    unsigned char _unk0x209;
    unsigned short _unk0x20A;
    int _unk0x20C;
    void* _unk0x210[31];
    int _unk0x308;
    unsigned char n30C;                 // 0x30C
    unsigned char _unk0x30D;
    unsigned short _unk0x30E;
    void* _unk0x310[32];
};
struct Object_1403B2000_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_1403B2000_2
{
    void* _unk0x00[108];
};
struct Object_1403B2000_3
{
    void* _unk0x00[3];
};
struct Object_1403B2000_4
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
};
struct Object_1403B2000_5
{
    long long _unk0x00[34];
};
struct Object_1403B2000_6
{
    void* _unk0x00[5];
};

struct Object_143796A90
{
    Object_143796A90();   // 0x0000000143796A90
    // iblis: differs structs passed by value are written the way the compiler passes them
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
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
bool sub_00000001403B1CF0(void*, Object_1403B1CF0*);   // 0x00000001403B1CF0
void OpenArchiveFile(void*, void*, void*);   // 0x00000001403B4C10
void* sub_00000001403B5600(void*);   // 0x00000001403B5600
void sub_00000001403B5610(void*, void*);   // 0x00000001403B5610
void* sub_00000001403B5F10(Object_1403B5F10_1*, Object_1403B5F10*);   // 0x00000001403B5F10
void* sub_00000001403B5F70(Object_1403B5F70*);   // 0x00000001403B5F70
void sub_00000001403B62D0(void*);   // 0x00000001403B62D0
void* sub_00000001403B63D0(void*, void*);   // 0x00000001403B63D0
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
int sub_00000001403B7990(void*, void*, unsigned long long);   // 0x00000001403B7990
void* begin(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void sub_0000000143796AE0(void*);   // 0x0000000143796AE0
int sub_0000000143797AC0(Object_143797AC0*, void*, void*);   // 0x0000000143797AC0
bool sub_0000000143797C50(Object_143797C50*, Object_143797C50_1*);   // 0x0000000143797C50

// 0x00000001403B2000
void* sub_00000001403B2000(Object_1403B2000_1* pArg1, void* pArg2)
{
    Object_1403B2000 tLocal1 = {};
    if (!sub_00000001403B1CF0(pArg2, (Object_1403B1CF0*)(&tLocal1)))
    {
        Array_14107D940(&pArg1->n00);
        pArg1->n18 = 0;
        return pArg1;
    }
    Object_1403B2000_2 tLocal2;
    ((Object_143796A90*)(&tLocal2))->Object_143796A90::Object_143796A90();
    int nLocal3 = sub_0000000143797AC0((Object_143797AC0*)(&tLocal2), &tLocal1.n104, bc::AllocatorInstance());
    if (!sub_000000014033AD30(&nLocal3))
    {
        Array_14107D940(&pArg1->n00);
        pArg1->n18 = 0;
        sub_0000000143796AE0(&tLocal2);
        return pArg1;
    }
    Object_1403B2000_3 tLocal4;
    Array_14107D940(&tLocal4);
    unsigned long long nLocal5 = SStrLen((char const*)(&tLocal1.n30C));
    Object_1403B2000_4 tLocal6;
    while (sub_0000000143797C50((Object_143797C50*)(&tLocal2), (Object_143797C50_1*)(&tLocal6)))
    {
        if (!sub_00000001403B7990(&tLocal1.n30C, tLocal6.p00, nLocal5))
        {
            Object_1403B2000_5 tLocal7;
            OpenArchiveFile(&tLocal7, &tLocal1.n208, tLocal6.p00);
            unsigned char nLocal9;
            Object_1403B2000_6 tLocal8;
            String_143E5C680(&tLocal8, &tLocal7, (unsigned long long)Allocator_143E5C680(&nLocal9));
            sub_00000001403363A0((Object_1403363A0*)(&tLocal4), &tLocal8);
            FreeBuffer(*(Buffer*)(&tLocal8));
        }
    }
    void* pLocal10 = sub_00000001403B7FE0((Object_1403B7FE0_1*)(&tLocal4));
    void* pLocal11 = begin(&tLocal4);
    sub_00000001403B5610(pLocal11, pLocal10);
    sub_00000001403B5F70((Object_1403B5F70*)(&tLocal6.n10));
    sub_00000001403B63D0(&tLocal6.n10, sub_00000001403B5600(&tLocal4));
    tLocal6.n28 = 1;
    sub_00000001403B5F10((Object_1403B5F10_1*)pArg1, (Object_1403B5F10*)(&tLocal6.n10));
    sub_00000001403B62D0(&tLocal6.n10);
    ((SharedPtr_141472710*)(&tLocal4))->SharedPtr_141472710::~SharedPtr_141472710();
    sub_0000000143796AE0(&tLocal2);
    return pArg1;
}
