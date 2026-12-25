// iblis: std:c++17
// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_145A5A200;
struct Object_145A5A200
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                  // 0x58
};

struct Param_145A5A200_1
{
    Param_145A5A200_1(const Param_145A5A200_1&);   // 0x0000000000000001
    ~Param_145A5A200_1();   // 0x0000000140886B70
    void* p00;
};

struct Member_145A5A200_0
{
    Member_145A5A200_0();   // 0x0000000140885F60
    ~Member_145A5A200_0();   // 0x0000000140886D90
    char a00[32];
};
struct Member_145A5A200_28
{
    Member_145A5A200_28();   // 0x0000000140885C30
    ~Member_145A5A200_28();   // 0x0000000140886B70
    char a00[40];
};
struct Member_145A5A200_58
{
    Member_145A5A200_58(void*);   // 0x00000001408859B0
    ~Member_145A5A200_58();   // 0x0000000000000001
    char a00[8];
};
struct Class_145A5A200
{
    Class_145A5A200(Param_145A5A200_1 pArg2);
    Member_145A5A200_0 m0;
    void* m20;
    Member_145A5A200_28 m28;
    int m50;
    char _pad54[0x4];
    Member_145A5A200_58 m58;
};

// 0x0000000145A5A200
Class_145A5A200::Class_145A5A200(Param_145A5A200_1 pArg2)
    : m0(),
      m20(0),
      m28(),
      m50(74),
      m58(((void*)&pArg2))
{
}
