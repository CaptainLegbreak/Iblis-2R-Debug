// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C95B30;
struct Object_142CB3940;
struct Object_142CB3940_1;
struct Object_142CB3940_2;
struct Object_142CB3940
{
    long long _unk0x00[58];
};
struct Object_142CB3940_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_142CB3940_2* p10;            // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_142CB3940_2
{
    void* p00;                          // 0x00
};

void* sub_0000000142C95B30(Object_142C95B30*);   // 0x0000000142C95B30
void sub_0000000142E750A0(void*, void*, void*, int, void*, void*, void*, void*, void*, void*, int);   // 0x0000000142E750A0

// 0x0000000142CB3940
void sub_0000000142CB3940(Object_142CB3940_1* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_142CB3940 tLocal1;
    sub_0000000142C95B30((Object_142C95B30*)(&tLocal1));
    sub_0000000142E750A0(pArg1->p00, pArg1->p08, pArg1->p10->p00, nArg2, pArg4, pArg3, &tLocal1, pArg1->p18, pArg1->p20, pArg1->p28, 0);
}
