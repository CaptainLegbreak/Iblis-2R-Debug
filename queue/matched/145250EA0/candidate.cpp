// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145248700;
struct Object_145248700_1;
struct Object_145249BA0;
struct Object_145249BA0_1;
struct Object_145249BA0_2;
struct Object_145250EA0;
struct Object_145250EA0_1;
struct Object_145250EA0_2;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145248700
{
    Object_145248700(void*, void**, Object_145248700_1*, short*, void*, void*);   // 0x0000000145248700
    Object_145248700(const Object_145248700&);
    void* _unk0x00[15];
};
struct Value_145239100
{
    Value_145239100(Object_145248700);   // 0x0000000145239100
    ~Value_145239100();   // 0x0000000140356920
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145249BA0
{
    Object_145249BA0(void*, void**, void**, Object_145249BA0_1*, void*, void*, Object_145249BA0_2*, short*);   // 0x0000000145249BA0
    Object_145249BA0(const Object_145249BA0&);
    void* _unk0x00[26];
};
struct Value_14523A070
{
    Value_14523A070(Object_145249BA0);   // 0x000000014523A070
    ~Value_14523A070();   // 0x00000001451ECF80
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145250EA0
{
    Object_145250EA0_1* p00;            // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    unsigned char n50;                  // 0x50
};
struct Object_145250EA0_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x10];
    void* p40;                          // 0x40
    char _unk0x48[0x1C8];
    Object_145250EA0_2* p210;           // 0x210
};
struct Object_145250EA0_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Interface_145250EA0
{
    virtual void* vf0(const Value_1403353E0&, int, const Value_145239100&);
};
struct Interface_145250EA0_1
{
    virtual void vf0();
    virtual void vf1(unsigned short, const Value_14523A070&);
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* Allocator_143E5C680(void*);   // 0x0000000140335370

// 0x0000000145250EA0
void sub_0000000145250EA0(Object_145250EA0* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->p00->p210;
    ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal1, pArg1->p08, 0, (void*)"Checking UPNP port forward...", (void*)"Upnp.Commencing");
    int nLocal3;
    void* pLocal2 = ((Interface_145250EA0*)pArg1->p00->p28)->vf0({ gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal3) }, 0x1388, { Object_145248700{ pArg1->p00, &pArg1->p08, (Object_145248700_1*)(&pArg1->n10), &nArg2, pArg3, pArg4 } });
    ((Interface_145250EA0_1*)pArg1->p00->p40)->vf1((unsigned short)nArg2, { Object_145249BA0{ pArg1->p00, &pLocal2, &pArg1->p08, (Object_145249BA0_1*)(&pArg1->n10), pArg3, pArg4, (Object_145249BA0_2*)(&pArg1->n50), &nArg2 } });
}
