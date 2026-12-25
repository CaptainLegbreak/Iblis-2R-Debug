// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434D9510;
struct Object_1434D9510
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
    unsigned char n79;                  // 0x79
    char _unk0x7A[0x6];
    void* p80;                          // 0x80
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    void* p90;                          // 0x90
    void* p98;                          // 0x98
};
struct Member_1434D9510_0
{
    Member_1434D9510_0();   // 0x0000000140339830
    ~Member_1434D9510_0();   // 0x0000000140335510
    char a00[40];
};
struct Member_1434D9510_28
{
    Member_1434D9510_28();   // 0x0000000140339830
    ~Member_1434D9510_28();   // 0x0000000140335510
    char a00[40];
};
struct Member_1434D9510_50
{
    Member_1434D9510_50();   // 0x0000000140339830
    char a00[8];
};
struct Class_1434D9510
{
    Class_1434D9510();
    Member_1434D9510_0 m0;
    Member_1434D9510_28 m28;
    Member_1434D9510_50 m50;
};

// 0x00000001434D9510
Class_1434D9510::Class_1434D9510()
    : m0(),
      m28(),
      m50()
{
    ((Object_1434D9510*)this)->n78 = 1;
    ((Object_1434D9510*)this)->n79 = 0;
    ((Object_1434D9510*)this)->p80 = (void*)0xFFFFFFFFFFFFFFFFULL;
    ((Object_1434D9510*)this)->n88 = 4;
    ((Object_1434D9510*)this)->n8C = 1;
    ((Object_1434D9510*)this)->p90 = 0;
    ((Object_1434D9510*)this)->p98 = 0;
}
