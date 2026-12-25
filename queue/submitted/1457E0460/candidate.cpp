// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1457E0460;
struct Object_1457E0460_1;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_1457E0460
{
    void* _unk0x00[5];
};
struct Object_1457E0460_1
{
    long long _unk0x00[5];
};
struct Interface_1457E0460
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(const Value_1403353E0&, void*);
    virtual bool vf5(const Value_1403353E0&, void*);
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001457F47A0(void*);   // 0x00000001457F47A0

// 0x00000001457E0460
void* sub_00000001457E0460(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1457E0460 tLocal1;
    InlineString16(&tLocal1);
    unsigned char nLocal2;
    if (pArg3 && !((Interface_1457E0460*)pArg3)->vf5({ (void const*)"InstallationId", (unsigned long long)Allocator_143E5C680(&nLocal2) }, &tLocal1))
    {
        Object_1457E0460_1 tLocal3;
        String_000000014005D040(&tLocal1, sub_00000001457F47A0(&tLocal3));
        FreeBuffer(*(Buffer*)(&tLocal3));
        unsigned char nLocal5;
        bool nLocal4 = !((Interface_1457E0460*)pArg3)->vf4({ (void const*)"InstallationId", (unsigned long long)Allocator_143E5C680(&nLocal5) }, &tLocal1);
        if (nLocal4)
        {
            sub_00000001403965F0(&tLocal1);
        }
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
