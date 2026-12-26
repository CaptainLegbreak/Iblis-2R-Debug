// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1403850F0;
struct Object_14504E640;
struct Object_145051FB0;
struct Object_145051FB0_1;
struct Object_145051FB0_2;
struct Object_145051FB0_3;
struct Object_145051FB0_4;
struct Object_1403850F0
{
    Object_1403850F0();   // 0x00000001403850F0
    Object_1403850F0(const Object_1403850F0&);
    void* _unk0x00[5];
};
struct Object_145051FB0
{
    void* p00;                          // 0x00
};
struct Object_145051FB0_1
{
    long long _unk0x00[5];
};
struct Object_145051FB0_2
{
    long long _unk0x00[5];
};
struct Object_145051FB0_3
{
    long long _unk0x00[5];
};
struct Object_145051FB0_4
{
    long long _unk0x00[5];
};
struct Interface_145051FB0
{
    virtual void vf0();
    virtual void vf1(Object_1403850F0);
    virtual bool vf2();
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001450110F0(void*);   // 0x00000001450110F0
void* sub_00000001450149F0(void*);   // 0x00000001450149F0
void sub_000000014504E640(Object_14504E640*, void*, void*);   // 0x000000014504E640

// 0x0000000145051FB0
void sub_0000000145051FB0(Object_145051FB0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (((Interface_145051FB0*)pArg1->p00)->vf2())
    {
        void* pLocal1 = sub_00000001450149F0(pArg4);
        unsigned char nLocal3;
        Object_145051FB0_1 tLocal2;
        String_143E5C680(&tLocal2, (void const*)"Could not commence flush. Flush in progress", (unsigned long long)Allocator_143E5C680(&nLocal3));
        Object_145051FB0_2 tLocal4;
        unsigned char nLocal5;
        String_143E5C680(&tLocal4, (void const*)"Flush", (unsigned long long)Allocator_143E5C680(&nLocal5));
        sub_000000014504E640((Object_14504E640*)pLocal1, &tLocal4, &tLocal2);
        FreeBuffer(*(Buffer*)(&tLocal4));
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
    else
    {
        ((Interface_145051FB0*)pArg1->p00)->vf1(Object_1403850F0());
        void* pLocal6 = sub_00000001450149F0(pArg4);
        unsigned char nLocal8;
        Object_145051FB0_3 tLocal7;
        String_143E5C680(&tLocal7, (void const*)"Commencing flush", (unsigned long long)Allocator_143E5C680(&nLocal8));
        unsigned char nLocal10;
        Object_145051FB0_4 tLocal9;
        String_143E5C680(&tLocal9, (void const*)"Flush", (unsigned long long)Allocator_143E5C680(&nLocal10));
        sub_000000014504E640((Object_14504E640*)pLocal6, &tLocal9, &tLocal7);
        FreeBuffer(*(Buffer*)(&tLocal9));
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
    sub_00000001450110F0(pArg4);
}
