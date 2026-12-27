// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct Object_143544910;
struct Object_1436618E0;
struct Object_14364A360;
struct Object_14364A360_1;
struct Object_14364A360_2;
struct Object_14364A360_3;
struct Object_14364A360_4;
struct Object_14364A360
{
    Object_14364A360_3* p00;            // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x58];
    unsigned char n90;                  // 0x90
};
struct Object_14364A360_1
{
    void* _unk0x00[3];
};
struct Object_14364A360_2
{
    long long _unk0x00[98];
};
struct Object_14364A360_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xA1F];
    void* pA28;                         // 0xA28
};
struct Object_14364A360_4
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
int sub_0000000143637B90(unsigned char);   // 0x0000000143637B90
void sub_0000000143649EC0(void*, void*, void*);   // 0x0000000143649EC0
void sub_000000014364B620(void*, void*, void*);   // 0x000000014364B620
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014364E5B0(void*);   // 0x000000014364E5B0
bool sub_0000000143661140(void*, void*, void*, unsigned char);   // 0x0000000143661140
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143661410(void*);   // 0x0000000143661410
void* sub_00000001436618E0(Object_1436618E0*, void**, long long, unsigned long long, unsigned int, void*, void*);   // 0x00000001436618E0

// 0x000000014364A360
int sub_000000014364A360(Object_14364A360* pArg1)
{
    unsigned int nLocal1 = (unsigned int)(long long)((char*)pArg1->p30 - (char*)pArg1->p28);
    Object_14364A360_1 tLocal2;
    sub_000000014364B620(&tLocal2, (void*)21, pArg1->p08);
    Object_14364A360_2 tLocal3;
    sub_0000000140940CE0(&tLocal3, bcString::Data((Object_143544910*)(&pArg1->p00->n08)), &tLocal2);
    E8 nLocal4 = (E8)(unsigned char)sub_0000000143661140(sub_000000014364E5B0(pArg1->p00->pA28), &((Object_14364A360_4*)(&pArg1->n18))->n00, &tLocal3, 4);
    if (nLocal4 != E8())
    {
        pArg1->n90 = 0;
        sub_0000000143661410(&pArg1->n18);
        return sub_0000000143637B90((unsigned char)nLocal4);
    }
    pArg1->n90 = 1;
    void* pLocal5 = sub_00000001436618E0((Object_1436618E0*)sub_000000014364E5B0(pArg1->p00->pA28), (void**)(&pArg1->n18), (long long)pArg1->p28, 0, nLocal1, (void*)sub_0000000143649EC0, pArg1);
    return 0;
}
