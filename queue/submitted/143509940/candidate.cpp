// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_143509940;
struct Object_143509940_1;
struct Object_143509940
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};
struct Object_143509940_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};

extern char g_000000014820BCC8[];   // 0x000000014820BCC8
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
struct Base_143509940
{
    Base_143509940(void*);   // 0x00000001434DB140
    ~Base_143509940();   // 0x00000001434DBEE0
    virtual void Slot0();   // 0x000000014350A070
};
struct Class_143509940 : Base_143509940
{
    virtual void Slot0();   // 0x000000014350A070
    Class_143509940(Object_143509940_1* pArg2);

};

// 0x0000000143509940
Class_143509940::Class_143509940(Object_143509940_1* pArg2)
    : Base_143509940(pArg2)
{
    ((Object_143509940*)this)->n18 = pArg2->n18;
    D2Value1414FAA90Strc(&((Object_143509940*)this)->n20, &pArg2->n20);
}
