// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145200B50;
struct Object_145200B50_1;
struct Object_145200B50
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x28];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x37];
    void* p70;                          // 0x70
    char _unk0x78[0x10];
    void* p88;                          // 0x88
};
struct Object_145200B50_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x67];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x97];
};
struct Interface_145200B50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void Trap();   // 0x00000001450398C0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145202FC0(void*, void*);   // 0x0000000145202FC0
bool sub_0000000145203080(void*);   // 0x0000000145203080
void sub_0000000145203580(void*, void*, void*);   // 0x0000000145203580

// 0x0000000145200B50
void sub_0000000145200B50(Object_145200B50* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 != pArg1->p88)
    {
        return;
    }
    pArg1->p88 = 0;
    if (!pArg3)
    {
        Trap();
    }
    if (!pArg1->p70)
    {
        return;
    }
    else
    {
        ((Interface_145200B50*)pArg1->p08)->vf4(pArg1->p70);
        pArg1->p70 = 0;
    }
    Object_145200B50_1 tLocal1;
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        sub_0000000145127D70((Object_145127D70*)(&tLocal1.n30), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\igr_helper.cpp", 231);
        sub_00000001403BD1A0(sub_00000001403BD1A0(&tLocal1.n98, (void*)"IGR Guest Account Web Token: "), pArg3);
        sub_0000000145127F90((Object_145127F90*)(&tLocal1.n30));
    }
    if (sub_0000000145203080(&pArg1->n38))
    {
        void* pLocal2 = &pArg1->n38;
        unsigned char nLocal3;
        String_143E5C680(&tLocal1, pArg3, (unsigned long long)Allocator_143E5C680(&nLocal3));
        sub_0000000145203580(pLocal2, 0, &tLocal1);
        FreeBuffer(*(Buffer*)(&tLocal1));
        sub_0000000145202FC0(&pArg1->n38, 0);
    }
}
