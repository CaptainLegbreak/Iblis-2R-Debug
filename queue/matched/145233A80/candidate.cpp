// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145233C40;
struct Object_145233A80;
struct Object_145233A80_1;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_145238ED0
{
    Value_145238ED0(void*);   // 0x0000000145238ED0
    ~Value_145238ED0();   // 0x00000001404461E0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145233A80
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x2D1];
    unsigned char n2F9;                 // 0x2F9
    char _unk0x2FA[0x16];
    void* p310;                         // 0x310
};
struct Object_145233A80_1
{
    void* p00;                          // 0x00
};
struct Interface_145233A80
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(const Value_1403353E0&, int, const Value_145238ED0&);
    virtual void vf4(void*);
};

extern char g_00000001493AD71F[];   // 0x00000001493AD71F
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void sub_0000000145233C40(Object_145233C40*);   // 0x0000000145233C40
void* sub_0000000145248050(void*, void*);   // 0x0000000145248050

// 0x0000000145233A80
void sub_0000000145233A80(Object_145233A80* pArg1)
{
    pArg1->n2F9 = 1;
    ((Interface_145233A80*)pArg1->p20)->vf4(pArg1->p310);
    void* pLocal2;
    unsigned char nLocal1;
    pArg1->p310 = ((Interface_145233A80*)pArg1->p20)->vf3({ g_00000001493AD71F, (unsigned long long)Allocator_143E5C680(&nLocal1) }, 0xDBBA0, { ((Object_145233A80_1*)sub_0000000145248050(&pLocal2, (char*)pArg1 - 8))->p00 });
    sub_0000000145233C40((Object_145233C40*)((char*)pArg1 - 8));
}
