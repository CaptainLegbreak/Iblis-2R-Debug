// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Allocator_1436E8960;
struct Buffer;
struct Object_143797AC0;
struct Object_143797C50;
struct Object_143797C50_1;
struct sub_0000000143797C00_Self;
struct Object_1457E1D10;
struct Object_1457E1D10_1;
struct Object_1457E1D10_2;
struct Object_1457E1D10_3;
struct Object_1457E1D10
{
    long long _unk0x00[108];
};
struct Object_1457E1D10_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_1457E1D10_2
{
    void* _unk0x00[5];
};
struct Object_1457E1D10_3
{
    void* _unk0x00[5];
};

struct Object_143796A90
{
    Object_143796A90();   // 0x0000000143796A90
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Class_1403BD260
{
    bool operator==(void*);   // 0x00000001403BD260
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140695990(void*, void*, void*);   // 0x0000000140695990
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void sub_0000000143796AE0(void*);   // 0x0000000143796AE0
int sub_00000001437978D0(void*);   // 0x00000001437978D0
int sub_0000000143797AC0(Object_143797AC0*, void*, void*);   // 0x0000000143797AC0
void sub_0000000143797C00(sub_0000000143797C00_Self*);   // 0x0000000143797C00
bool sub_0000000143797C50(Object_143797C50*, Object_143797C50_1*);   // 0x0000000143797C50

// 0x00000001457E1D10
bool sub_00000001457E1D10(void* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = 1;
    if (sub_00000001403975D0(pArg1))
    {
        return *(bool*)&nLocal1;
    }
    Object_1457E1D10 tLocal2;
    ((Object_143796A90*)(&tLocal2))->Object_143796A90::Object_143796A90();
    void* pLocal3 = bc::AllocatorInstance();
    int nLocal4 = sub_0000000143797AC0((Object_143797AC0*)(&tLocal2), c_str(pArg1), pLocal3);
    int nLocal5 = nLocal4;
    if (sub_000000014033AD30(&nLocal5))
    {
        Object_1457E1D10_1 tLocal6;
        while (sub_0000000143797C50((Object_143797C50*)(&tLocal2), (Object_143797C50_1*)(&tLocal6)))
        {
            Object_1457E1D10_2 tLocal7;
            unsigned char nLocal8;
            String_143E5C680(&tLocal7, tLocal6.p00, (unsigned long long)Allocator_143E5C680(&nLocal8));
            if (tLocal6.n08)
            {
                if (((Class_1403BD260*)(&tLocal7))->operator==((void*)".") || ((Class_1403BD260*)(&tLocal7))->operator==((void*)".."))
                {
                    FreeBuffer(*(Buffer*)(&tLocal7));
                    continue;
                }
                Object_1457E1D10_3 tLocal10;
                bool nLocal9 = !sub_00000001457E1D10(sub_0000000140695990(&tLocal10, pArg1, &tLocal7), 1);
                FreeBuffer(*(Buffer*)(&tLocal10));
                if (nLocal9)
                {
                    nLocal1 = 0;
                }
            }
            else
            {
                nLocal1 = 0;
            }
            FreeBuffer(*(Buffer*)(&tLocal7));
        }
        sub_0000000143797C00((sub_0000000143797C00_Self*)(&tLocal2));
    }
    if (nLocal1 && nArg2)
    {
        int nLocal11 = sub_00000001437978D0(c_str(pArg1));
    }
    unsigned char nLocal12 = nLocal1;
    sub_0000000143796AE0(&tLocal2);
    return *(bool*)&nLocal12;
}
