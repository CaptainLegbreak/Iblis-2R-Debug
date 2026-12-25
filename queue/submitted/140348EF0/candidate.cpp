// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Buffer;
struct Object_14034B9C0;
struct Object_1403574F0;
struct Object_140348EF0;
struct Object_140348EF0_1;
struct Object_140348EF0_2;
struct Object_140348EF0_3;
struct Text10;
struct Text8;
struct Element_14034B9C0
{
    Element_14034B9C0(const Text8*, int&&);   // 0x000000014034B9C0
    // iblis: differs a constructor
    Element_14034B9C0(const Text10*, int&&);   // 0x000000014034BA50
    ~Element_14034B9C0();   // 0x0000000140356980
    char _unk0x00[0x30];
};
struct Extra1_140355700 {};
struct Extra2_140355700 {};
struct Extra3_140355700
{
    Extra3_140355700();   // 0x0000000140354E80
};
struct Container_140355700
{
    Container_140355700(std::initializer_list<Element_14034B9C0>, void*, const Extra1_140355700&, const Extra2_140355700&, const Extra3_140355700&);   // 0x0000000140355700
    // iblis: differs a constructor
    ~Container_140355700();   // 0x0000000140356A50
    void* _unk0x00[1];
};
struct Object_140348EF0
{
    long long _unk0x00[6];
};
struct Object_140348EF0_1
{
    void* _unk0x00[3];
};
struct Object_140348EF0_2
{
    void* _unk0x00[3];
};
struct Object_140348EF0_3
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403570C0(void**, void**);   // 0x00000001403570C0
void* sub_00000001403574F0(Object_1403574F0**);   // 0x00000001403574F0
void* sub_0000000140362BF0(void*, void*);   // 0x0000000140362BF0
void sub_0000000140363420(void*, void*, void*);   // 0x0000000140363420

// 0x0000000140348EF0
int sub_0000000140348EF0(int nArg1, void* pArg2)
{
    static Container_140355700 s_t149D2B888({ Element_14034B9C0((const Text8*)"-client", 1), Element_14034B9C0((const Text10*)"-launcher", 2) }, (void*)8, Extra1_140355700(), Extra2_140355700(), Extra3_140355700());
    int nLocal1 = 0;
    int nLocal2 = 1;
    for (; nLocal2 < nArg1; ++nLocal2)
    {
        unsigned char nLocal4;
        void* pLocal3 = Allocator_143E5C680(&nLocal4);
        void* pLocal5 = (void*)((long long*)pArg2)[nLocal2];
        Object_140348EF0 tLocal6;
        String_143E5C680(&tLocal6, pLocal5, (unsigned long long)pLocal3);
        Object_140348EF0_1 tLocal7;
        sub_0000000140363420(&s_t149D2B888, &tLocal7, &tLocal6);
        FreeBuffer(*(Buffer*)(&tLocal6));
        Object_140348EF0_2 tLocal8;
        if (sub_00000001403570C0((void**)(&tLocal7), (void**)sub_0000000140362BF0(&s_t149D2B888, &tLocal8)))
        {
            nLocal1 = ((Object_140348EF0_3*)sub_00000001403574F0((Object_1403574F0**)(&tLocal7)))->n28;
        }
    }
    return nLocal1;
}
