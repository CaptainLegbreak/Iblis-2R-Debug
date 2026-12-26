// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145803170;
struct Object_145803170_1;
struct Object_145803170_2;
struct Object_145803170_3;
struct Object_145803170_4;
struct Object_145803170
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_145803170_1
{
    long long _unk0x00[5];
};
struct Object_145803170_2
{
    void* _unk0x00[3];
};
struct Object_145803170_3
{
    void* _unk0x00[3];
};
struct Object_145803170_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

struct Temp_140335510
{
    Temp_140335510(void*);   // 0x0000000140339790
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
Temp_140335510 Made_140339830();   // 0x0000000140339830
// iblis: differs a constructor
struct Class_14579E6B0
{
    void* sub_000000014579E6B0(void*);   // 0x000000014579E6B0
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void sub_000000014579E780(void*, void*, void*);   // 0x000000014579E780

// 0x0000000145803170
void* sub_0000000145803170(void* pArg1, Object_145803170* pArg2)
{
    void* pLocal1 = &pArg2->n58;
    Object_145803170_1 tLocal2;
    unsigned char nLocal3;
    String_143E5C680(&tLocal2, (void const*)"Etag", (unsigned long long)Allocator_143E5C680(&nLocal3));
    Object_145803170_2 tLocal4;
    sub_000000014579E780(pLocal1, &tLocal4, &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
    Object_145803170_3 tLocal5;
    D2Value1414FAA90Strc(pArg1, (void*)&(const Temp_140335510&)(sub_00000001404777B0(&tLocal4, ((Class_14579E6B0*)(&pArg2->n58))->sub_000000014579E6B0(&tLocal5)) ? Temp_140335510(&((Object_145803170_4*)sub_0000000144A51FF0(&tLocal4))->n28) : Made_140339830()));
    return pArg1;
}
