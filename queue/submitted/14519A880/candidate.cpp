// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct DynArray;
struct Object_14517BF50;
struct Object_1451985E0;
struct Object_14519A880;
struct Object_14519A880_1;
struct Object_14519A880_2;
struct Object_14519A880_3;
struct Object_14519A880_4;
struct Object_14519A880_5;
struct Object_14519A880_6;
struct Object_14519A880_6
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_14519A880_5
{
    char _unk0x00[0x38];
};
struct Object_14519A880_4
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_14519A880_3
{
    char _unk0x00[0x38];
};
struct Object_14519A880_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4(void*);
};
struct Object_14519A880_1
{
    void* _unk0x00[5];
};
struct Object_14519A880
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct DynArray
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(DynArray*);   // 0x0000000140335530
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
void sub_00000001451257F0(void*, void*, void*);   // 0x00000001451257F0
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E7B0(void*, void*);   // 0x000000014515E7B0
void* sub_00000001451945A0(void*, void*);   // 0x00000001451945A0
void* sub_0000000145195340(void*);   // 0x0000000145195340
void* sub_00000001451985E0(Object_1451985E0*, void*, Buffer*, void*);   // 0x00000001451985E0

// 0x000000014519A880
void sub_000000014519A880(Object_14519A880* pArg1, Object_14517BF50* pArg2)
{
    Object_1451985E0* pLocal1 = (Object_1451985E0*)sub_0000000145195340(&pArg1->n68);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal3));
    Object_14519A880_1 tLocal4;
    Object_14519A880_1* pLocal5 = &tLocal4;
    unsigned char nLocal6;
    Buffer* pLocal7 = (Buffer*)sub_00000001403353E0(pLocal5, (void const*)"X-Forwarded-For", (unsigned long long)sub_0000000140335370(&nLocal6));
    Buffer tLocal8;
    sub_00000001451985E0(pLocal1, &tLocal8, pLocal7, &tLocal2);
    FreeBuffer(tLocal2);
    if (sub_00000001403975D0(&tLocal8))
    {
        Object_14519A880_2* pLocal9 = (Object_14519A880_2*)pArg2->operator->();
        Object_14519A880_3 tLocal10;
        void* pLocal11 = pLocal9->Slot4(&tLocal10);
        sub_00000001451945A0(&((Object_14519A880_4*)sub_0000000145195340(&pArg1->n68))->n78, pLocal11);
        sub_0000000145157E50(&tLocal10);
    }
    else
    {
        DynArray tLocal12;
        Array_14107D940(&tLocal12);
        Buffer tLocal13;
        unsigned char nLocal14;
        sub_00000001403353E0(&tLocal13, (void const*)",", (unsigned long long)sub_0000000140335370(&nLocal14));
        sub_00000001451257F0(&tLocal8, &tLocal12, &tLocal13);
        FreeBuffer(tLocal13);
        Object_14519A880_5 tLocal15;
        void* pLocal16 = sub_000000014515E7B0(&tLocal15, sub_00000001403C02D0(&tLocal12, nullptr));
        sub_00000001451945A0(&((Object_14519A880_6*)sub_0000000145195340(&pArg1->n68))->n78, pLocal16);
        sub_0000000145157E50(&tLocal15);
        sub_0000000140335530(&tLocal12);
    }
    FreeBuffer(tLocal8);
}
