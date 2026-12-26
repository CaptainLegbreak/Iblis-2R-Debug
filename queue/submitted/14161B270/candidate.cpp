// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1403C03E0;
struct Object_1415D8460_1;
struct Object_14161B270;
struct Object_14161B270_1;
struct Object_14161B270_2;
struct Object_14161B270_3;
struct Object_14161B270_4;
struct Object_1403C03E0
{
    Object_1403C03E0(void*);   // 0x0000000140384160
    Object_1403C03E0(const Object_1403C03E0&);
    void* _unk0x00[2];
};
struct Object_14161B270_2
{
    long long _unk0x00[5];
};
struct Object_14161B270
{
    char _unk0x00[0x558];
    Object_14161B270_2 a558[16];
    unsigned char a7D8[16];
    int n7E8;                           // 0x7E8
    int n7EC;                           // 0x7EC
    char _unk0x7F0[0x8];
    void* p7F8;                         // 0x7F8
};
struct Object_14161B270_1
{
    int n00;                            // 0x00
};
struct Object_14161B270_3
{
    long long _unk0x00[5];
};
struct Object_14161B270_4
{
    void* _unk0x00[2];
};

struct Maker_1403C03E0
{
    Object_1403C03E0 Make();   // 0x00000001403C03E0
    // iblis: differs a class handed back by value
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
bool operator==(const Object_14161B270_3&, const Object_14161B270_3&);   // 0x00000001403BD260
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* Erase(void*, void*);   // 0x00000001403BFE60
void* StrGetStringByKey(Object_1403C03E0);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// 0x000000014161B270
void sub_000000014161B270(Object_14161B270* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n7E8 - 1;
    int nLocal2 = 0;
    int nLocal3 = ((Object_14161B270_1*)sub_0000000140352A80(&nArg2, &nLocal2, &nLocal1))->n00;
    if (pArg1->a7D8[nLocal3])
    {
        pArg1->n7EC = nLocal3;
    }
    unsigned char nLocal5;
    void* pLocal4 = Allocator_143E5C680(&nLocal5);
    void* pLocal6 = StrGetStringByKey(((Maker_1403C03E0*)(&pArg1->a558[pArg1->n7EC]))->Make());
    Object_14161B270_3 tLocal7;
    String_143E5C680(&tLocal7, pLocal6, (unsigned long long)pLocal4);
    if (tLocal7 == *(const Object_14161B270_3*)StrGetStringByKey(Object_1403C03E0((void*)"strMissingString")))
    {
        Erase(&tLocal7, &pArg1->a558[pArg1->n7EC]);
    }
    void* pLocal8 = pArg1->p7F8;
    Object_14161B270_4 tLocal9;
    ((sub_00000001403C03E0_Pair*)(&tLocal7))->Make(&tLocal9);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal9);
    FreeBuffer(*(Buffer*)(&tLocal7));
}
