// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435099C0;
struct Object_1435099C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};

extern char g_000000014820BCC8[];   // 0x000000014820BCC8
void* tactResultString(unsigned char);   // 0x0000000143533950
struct Base_1435099C0
{
    Base_1435099C0(void*);   // 0x00000001434DB190
    ~Base_1435099C0();   // 0x00000001434DBEE0
    virtual void Slot0();   // 0x000000014350A070
    char a00[16];
};
struct Member_1435099C0_20
{
    Member_1435099C0_20();   // 0x0000000140339830
    ~Member_1435099C0_20();   // 0x0000000000000001
    char a00[8];
};
struct Class_1435099C0 : Base_1435099C0
{
    virtual void Slot0();   // 0x000000014350A070
    Class_1435099C0(unsigned char nArg2);
    unsigned char m18;
    char _pad19[0x7];
    Member_1435099C0_20 m20;
};

// 0x00000001435099C0
Class_1435099C0::Class_1435099C0(unsigned char nArg2)
    : Base_1435099C0(tactResultString(nArg2)),
      m18(nArg2),
      m20()
{

}
