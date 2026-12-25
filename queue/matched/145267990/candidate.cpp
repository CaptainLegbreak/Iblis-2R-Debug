// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_145267990;
struct Object_145267990_1;
struct Object_145267990_2;
struct Object_145267990_3;
struct Object_145267990_4;
struct Object_145267990_5;
struct Object_145267990_6;
struct Object_145267990_7;
struct Object_145267990_8;
struct Object_145267990_9;
struct Object_145267990
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    Object_145267990_3* p28;            // 0x28
    char _unk0x30[0x38];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                  // 0x88
};
struct Object_145267990_1
{
    long long _unk0x00[18];
};
struct Object_145267990_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_145267990_3
{
    Object_145267990_2* p00;            // 0x00
};
struct Object_145267990_4
{
    long long _unk0x00[5];
};
struct Object_145267990_5
{
    long long _unk0x00[6];
};
struct Object_145267990_6
{
    long long _unk0x00[5];
};
struct Object_145267990_7
{
    void* _unk0x00[3];
};
struct Object_145267990_8
{
    void* _unk0x00[3];
};
struct Object_145267990_9
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_0000000144A52020(void*, void*, void*);   // 0x0000000144A52020
void Trap();   // 0x00000001450398C0
bool sub_00000001450D73F0(void*, void*);   // 0x00000001450D73F0

namespace SettingsV1Impl {
// 0x0000000145267990
void* Get_145267990(Object_145267990* pArg1, void* pArg2)
{
    void* pLocal5;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal5), (Object_143CBF810*)pArg1->p20, (void*)"SettingsV1Impl::Get");
    if (!pArg2)
    {
        if (true)
        {
            Trap();
        }
        void* pLocal1 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal5));
        return pLocal1;
    }
    Object_145267990_1 tLocal6;
    sub_0000000140A18E40(&tLocal6, 16, 1);
    void* pLocal7 = pArg1->p28;
    void* pLocal8 = pArg1->p28->p00->p18;
    unsigned char nLocal10;
    Object_145267990_4 tLocal9;
    String_143E5C680(&tLocal9, pArg2, (unsigned long long)Allocator_143E5C680(&nLocal10));
    unsigned char nLocal11 = (unsigned char)((bool (*)(void*, void*, void*, int))pLocal8)(pLocal7, &tLocal9, &tLocal6, 0);
    FreeBuffer(*(Buffer*)(&tLocal9));
    if (nLocal11)
    {
        Object_145267990_5 tLocal12;
        String_000000014005D040(&pArg1->n88, sub_0000000140A26150((Object_140A26150*)(&tLocal6), &tLocal12));
        FreeBuffer(*(Buffer*)(&tLocal12));
        void* pLocal2 = c_str(&pArg1->n88);
        sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal6));
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal5));
        return pLocal2;
    }
    void* pLocal13 = &pArg1->n68;
    unsigned char nLocal15;
    Object_145267990_6 tLocal14;
    String_143E5C680(&tLocal14, pArg2, (unsigned long long)Allocator_143E5C680(&nLocal15));
    Object_145267990_7 tLocal16;
    sub_0000000144A52020(pLocal13, &tLocal16, &tLocal14);
    FreeBuffer(*(Buffer*)(&tLocal14));
    void* pLocal17 = &pArg1->n68;
    Object_145267990_8 tLocal18;
    if (sub_00000001450D73F0(&tLocal16, sub_000000014047E290(pLocal17, &tLocal18)))
    {
        void* pLocal3 = 0;
        sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal6));
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal5));
        return pLocal3;
    }
    void* pLocal4 = c_str(&((Object_145267990_9*)sub_0000000144A51FF0(&tLocal16))->n28);
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal6));
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal5));
    return pLocal4;
}
}
