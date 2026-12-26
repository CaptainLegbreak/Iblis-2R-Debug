// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14580AFB0;
struct Object_14580AFB0_1;
struct Object_14580AFB0_2;
struct Object_14580AFB0_3;
struct Object_14580AFB0
{
    long long _unk0x00[5];
};
struct Object_14580AFB0_1
{
    void* _unk0x00[3];
};
struct Object_14580AFB0_2
{
    void* _unk0x00[3];
};
struct Object_14580AFB0_3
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
Temp_140335510 Made_1403353E0(void*, void*);   // 0x00000001403353E0
// iblis: differs a constructor
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_000000014515C4F0(void*, void*);   // 0x000000014515C4F0
void sub_000000014579E780(void*, void*, void*);   // 0x000000014579E780

// 0x000000014580AFB0
void* sub_000000014580AFB0(void* pArg1, void* pArg2)
{
    Object_14580AFB0 tLocal1;
    unsigned char nLocal2;
    String_143E5C680(&tLocal1, (void const*)"Content-Type", (unsigned long long)Allocator_143E5C680(&nLocal2));
    Object_14580AFB0_1 tLocal3;
    sub_000000014579E780(pArg2, &tLocal3, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    unsigned char nLocal5;
    Object_14580AFB0_2 tLocal4;
    D2Value1414FAA90Strc(pArg1, (void*)&(const Temp_140335510&)(sub_00000001404777B0(&tLocal3, sub_000000014515C4F0(pArg2, &tLocal4)) ? Temp_140335510(&((Object_14580AFB0_3*)sub_0000000144A51FF0(&tLocal3))->n28) : Made_1403353E0((void*)"application/octet-stream", Allocator_143E5C680(&nLocal5))));
    return pArg1;
}
