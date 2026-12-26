// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14039A230;
struct String_140339790;
struct Object_143E14F30;
struct Object_143E14F30_1;
struct Object_143E14F30_2;
struct Object_143E14F30_3;
struct Object_143E14F30_4;
struct String_140339790
{
    String_140339790(const String_140339790&);   // 0x0000000140339790
    String_140339790(const char*, unsigned long long);   // 0x00000001403353E0
    ~String_140339790();   // 0x0000000140335510
    void* p00;                          // 0x00
    char a08[32];                       // 0x08
};
struct Object_143E14F30
{
    void* _unk0x00[5];
};
struct Object_143E14F30_1
{
    void* _unk0x00[5];
};
struct Object_143E14F30_2
{
    void* _unk0x00[5];
};
struct Object_143E14F30_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143E14F30_4
{
    void* _unk0x00[5];
};
struct Interface_143E14F30
{
    virtual void vf0();
    virtual String_140339790 vf1();
};
struct Interface_143E14F30_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, void*, void*);
};

struct Class_145691A60
{
    String_140339790 sub_0000000145691A60();   // 0x0000000145691A60
};
struct Class_14039A230
{
    String_140339790 substr(unsigned long long, void*);   // 0x000000014039A230
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* rfind(void*, unsigned char, void*);   // 0x0000000142FE5710

// 0x0000000143E14F30
void sub_0000000143E14F30(void* pArg1, void* pArg2)
{
    String_140339790 tLocal1 = ((Interface_143E14F30*)pArg2)->vf1();
    void* pLocal2 = &tLocal1;
    Object_143E14F30_3* pLocal3 = (Object_143E14F30_3*)rfind(pLocal2, 46, (void*)0xFFFFFFFFFFFFFFFFULL);
    unsigned char nLocal6;
    const String_140339790& tFirst = pLocal3 == (void*)-1 ? String_140339790("", (unsigned long long)Allocator_143E5C680(&nLocal6)) : ((Class_14039A230*)pLocal2)->substr(0, pLocal3);
    const String_140339790& tLast = pLocal3 == (void*)-1 ? *(const String_140339790*)pLocal2 : ((Class_14039A230*)pLocal2)->substr((unsigned long long)(&pLocal3->n01), (void*)0xFFFFFFFFFFFFFFFFULL);
    String_140339790 tLocal9 = ((Class_145691A60*)pArg2)->sub_0000000145691A60();
    ((Interface_143E14F30_1*)pArg1)->vf4(c_str((void*)&tFirst), c_str((void*)&tLast), sub_000000014033DF70(&tLocal9), sub_000000014033EFC0(&tLocal9));
}
