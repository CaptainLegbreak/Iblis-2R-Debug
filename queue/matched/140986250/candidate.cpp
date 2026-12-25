// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140986250;
struct Object_140986250_1;
struct Object_140986250_2;
struct Object_140986250
{
    char _unk0x00[0x12C];
    unsigned char n12C;                 // 0x12C
};
struct Object_140986250_1
{
    long long _unk0x00[44];
};
struct Object_140986250_2
{
    void* p00;                          // 0x00
};

struct D2Object140A44CB0Strc
{
    void* Make(void*, void*);   // 0x000000014098DF70
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void sub_000000014098B0E0(void*, void*);   // 0x000000014098B0E0
void* sub_000000014098BF10(void*);   // 0x000000014098BF10
void sub_000000014098C310(void*);   // 0x000000014098C310

// 0x0000000140986250
void* sub_0000000140986250(Object_140986250_2* pArg1, Object_140986250* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C310(&pArg4), pArg2 = (Object_140986250*)(&pArg2->n12C))
    {
        Object_140986250_1 tLocal2;
        void* pLocal1 = ((D2Object140A44CB0Strc*)(&pArg5))->Make(&tLocal2, pArg2);
        sub_000000014098B0E0(sub_000000014098BF10(&pArg4), pLocal1);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
