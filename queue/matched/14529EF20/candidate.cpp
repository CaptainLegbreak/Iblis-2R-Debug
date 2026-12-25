// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145A42340;
struct Object_145A42C00;
struct Object_145A435C0;
struct Value;
struct Object_14529EF20;
struct Object_14529EF20_1;
struct Object_14529EF20_2;
struct Object_14529EF20_3;
struct Object_14529EF20
{
    char _unk0x00[0x20];
    Object_14529EF20_2* p20;            // 0x20
    char _unk0x28[0x30];
    unsigned char n58;                  // 0x58
};
struct Object_14529EF20_1
{
    Object_14529EF20* p00;              // 0x00
    void* p08;                          // 0x08
};
struct Object_14529EF20_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_14529EF20_3
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[3];
};

struct Value
{
    Value(Value const&);   // 0x0000000145A42040
    void* operator[](void*);   // 0x0000000145A44390
    void* _unk0x00[1];
};
void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
void sub_0000000145A42340(Object_145A42340*);   // 0x0000000145A42340
void* sub_0000000145A42C00(Object_145A42C00*);   // 0x0000000145A42C00
bool sub_0000000145A435C0(Object_145A435C0*);   // 0x0000000145A435C0

// 0x000000014529EF20
void sub_000000014529EF20(Object_14529EF20_1* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00->n58 = 0;
    if (pArg2)
    {
        void* pLocal1 = &pArg1->p00->p20;
        ((void (*)(void*, void*, void*, void*))pArg1->p00->p20->p08)(pLocal1, pArg1->p08, pArg2, (void*)"[INTERNAL] Failed agent request");
        return;
    }
    Object_14529EF20_3 tLocal2;
    ((Value*)(&tLocal2.n18))->Value::Value(*(Value const*)((Value*)pArg3)->operator[]((void*)"selected_locale"));
    ((Value*)(&tLocal2))->Value::Value(*(Value const*)((Value*)pArg3)->operator[]((void*)"selected_asset_locale"));
    if (sub_0000000145A435C0((Object_145A435C0*)(&tLocal2.n18)) && sub_0000000145A435C0((Object_145A435C0*)(&tLocal2)))
    {
        void* pLocal3 = &pArg1->p00->p20;
        ((void (*)(void*, void*, void*, void*))pArg1->p00->p20->p20)(pLocal3, pArg1->p08, sub_0000000145A42C00((Object_145A42C00*)(&tLocal2.n18)), sub_0000000145A42C00((Object_145A42C00*)(&tLocal2)));
    }
    else
    {
        void* pLocal4 = &pArg1->p00->p20;
        ((void (*)(void*, void*, void*, void*))pArg1->p00->p20->p08)(pLocal4, pArg1->p08, sub_0000000143C60060(10, 9), (void*)"[INTERNAL] Invalid JSON format");
    }
    sub_0000000145A42340((Object_145A42340*)(&tLocal2));
    sub_0000000145A42340((Object_145A42340*)(&tLocal2.n18));
}
