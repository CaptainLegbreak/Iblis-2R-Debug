// iblis: std:c++17
#include <initializer_list>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033B430;
struct Object_14033B430_1;
struct Object_14033B430_2;
struct Object_14033B430_3;
struct Object_14033B430_4;
struct Object_14033B430_4;
struct Object_14033B430_6;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_140339790
{
    Value_140339790(void*);   // 0x0000000140339790
    // iblis: differs a constructor
    ~Value_140339790();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Text18;
struct Text23;
struct Path_140337AD0
{
    const char* sz00;                   // 0x00
};
struct Element_14033B430
{
    Element_14033B430(const Text23*, const Path_140337AD0&);   // 0x0000000140337AD0
    Element_14033B430(const Text18*, const Value_1403353E0&);   // 0x0000000140337A30
    ~Element_14033B430();   // 0x000000014033A980
    void* _unk0x00;
    char _unk0x08[72];
};
struct Object_14033B430
{
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_14033B430_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_14033B430_2
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
};
struct Object_14033B430_3
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x4F];
};
struct Object_14033B430_4
{
    void* _unk0x00[2];
};
struct Object_14033B430_6
{
    void* _unk0x00[3];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140339590(void*);   // 0x0000000140339590
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140339C50(void*, void*, void*);   // 0x0000000140339C50
void* sub_0000000140339E70(void*, void*);   // 0x0000000140339E70
void sub_0000000140339ED0(void*, std::initializer_list<Element_14033B430>, void*);   // 0x0000000140339ED0
// iblis: differs a struct is passed by value
void sub_000000014033A9C0(void*);   // 0x000000014033A9C0
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* size(void*);   // 0x000000014033EFC0


// 0x000000014033B430
void* sub_000000014033B430(Object_14033B430_1* pArg1, void* pArg2)
{
    Object_14033B430 tLocal1;
    InlineString16(&tLocal1);
    int nLocal2 = 1;
    for (; nLocal2 < pArg1->n08; ++nLocal2)
    {
        sub_000000014033D8E0(&tLocal1, (void*)((long long*)pArg1->p00)[nLocal2]);
        sub_000000014033D8E0(&tLocal1, (void*)" ");
    }
    Object_14033B430_2 tLocal4;
    Object_14033B430_6 tLocal7;
    sub_0000000140339ED0(&tLocal7, std::initializer_list<Element_14033B430>{ { (const Text23*)"Console.ExecutablePath", *(const Path_140337AD0*)&((char**)pArg1->p00)[0] }, { (const Text18*)"Console.Arguments", (!size(&tLocal1) ? *(const Value_1403353E0*)(void*)&(const Value_1403353E0&)Value_1403353E0((void const*)"N/A", (unsigned long long)Allocator_143E5C680(&tLocal4.n01)) : *(const Value_1403353E0*)(void*)&(const Value_140339790&)Value_140339790(&tLocal1)) } }, sub_0000000140339590(&tLocal4));
    sub_0000000140339E70(pArg2, &tLocal7);
    sub_000000014033A9C0(&tLocal7);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
