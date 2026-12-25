// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2UIWidgetStrc;
struct Object_14088DB70;
struct Object_1408CB310;
struct Object_140C6BB50;
struct Object_1415D8460_1;
struct UNIT;
struct Object_1408CA870;
struct Object_1408CA870_1;
struct Object_1408CA870_2;
struct Object_1408CA870_3;
struct Object_1408CA870
{
    char _unk0x00[0x600];
    void* p600;                         // 0x600
    void* p608;                         // 0x608
    char _unk0x610[0x8];
    Object_1408CA870_1* p618;           // 0x618
};
struct Object_1408CA870_1
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};
struct Object_1408CA870_2
{
    long long _unk0x00[5];
};
struct Object_1408CA870_3
{
    void* _unk0x00[2];
};
struct Interface_1408CA870
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014088D060(D2UIWidgetStrc*);   // 0x000000014088D060
void sub_000000014088DB70(Object_14088DB70*, UNIT*);   // 0x000000014088DB70
int sub_00000001408CB310(Object_1408CB310*);   // 0x00000001408CB310
void* sub_00000001408CBE70(void*);   // 0x00000001408CBE70
void* AdvancedStashGetItem(UNIT*, int);   // 0x0000000140C6BA90
bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x00000001408CA870
void sub_00000001408CA870(Object_1408CA870* pArg1)
{
    void* pLocal1 = sub_00000001408CBE70(pArg1);
    if (!pLocal1)
    {
        return;
    }
    sub_000000014088DB70((Object_14088DB70*)pArg1, (UNIT*)pLocal1);
    int nLocal2 = sub_00000001408CB310((Object_1408CB310*)pArg1);
    void* pLocal3 = AdvancedStashGetItem((UNIT*)pLocal1, nLocal2);
    pArg1->p608 = pLocal3;
    if (!pLocal3)
    {
        pLocal3 = pArg1->p600;
    }
    unsigned char nLocal4 = (unsigned char)sub_0000000140C6BB50((Object_140C6BB50*)pLocal3);
    void* pLocal5 = &pArg1->p618;
    ((void (*)(void*, unsigned char))pArg1->p618->p50)(pLocal5, nLocal4 > 0 ? true : false);
    void* pLocal6 = &pArg1->p618;
    Object_1408CA870_2 tLocal8;
    void* pLocal7 = sub_000000014376F6D0(&tLocal8, nLocal4);
    Object_1408CA870_3 tLocal9;
    ((sub_00000001403C03E0_Pair*)pLocal7)->Make(&tLocal9);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal9);
    FreeBuffer(*(Buffer*)(&tLocal8));
    ((Interface_1408CA870*)(&pArg1->p618))->vf2();
    sub_000000014088D060((D2UIWidgetStrc*)pArg1);
}
