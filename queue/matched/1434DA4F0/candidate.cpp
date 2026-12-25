// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434DA470;
struct Object_1434DA4F0;
struct Object_1434DA4F0
{
    void* p00;                          // 0x00
    char _unk0x08[0x58];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                  // 0x90
};

extern char g_0000000148207A20[];   // 0x0000000148207A20
struct Base_1434DA4F0
{
    Base_1434DA4F0(void*);   // 0x0000000143534830
    ~Base_1434DA4F0();   // 0x00000001434DBF20
    virtual void Slot0();   // 0x00000001434DF1F0
    char a00[88];
};
struct Member_1434DA4F0_60
{
    Member_1434DA4F0_60(void*);   // 0x00000001434D9C30
    ~Member_1434DA4F0_60();   // 0x00000001434DB520
    char a00[24];
};
struct Member_1434DA4F0_78
{
    Member_1434DA4F0_78(void*);   // 0x00000001434D9B70
    char a00[24];
};
struct Member_1434DA4F0_90
{
    Member_1434DA4F0_90();   // 0x00000001434DA470
    ~Member_1434DA4F0_90();   // 0x0000000000000001
    char a00[8];
};
struct Class_1434DA4F0 : Base_1434DA4F0
{
    virtual void Slot0();   // 0x00000001434DF1F0
    Class_1434DA4F0(void* pArg2);
    Member_1434DA4F0_60 m60;
    Member_1434DA4F0_78 m78;
    Member_1434DA4F0_90 m90;
};

// 0x00000001434DA4F0
Class_1434DA4F0::Class_1434DA4F0(void* pArg2)
    : Base_1434DA4F0(pArg2),
      m60(pArg2),
      m78(pArg2),
      m90()
{

}
