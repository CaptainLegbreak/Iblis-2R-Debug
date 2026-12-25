// The code of 0x00000001415F1840 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Part_143F76580
{
    char _unk0x00[0x510];
    ~Part_143F76580();                      // 0x0000000143F76610
};
struct Base_143F76580
{
    char _unk0x00[0x168];
    ~Base_143F76580();                      // 0x00000001415B5CC0
};
struct Object_143F76580 : Base_143F76580
{
    Part_143F76580 aParts[4];               // 0x168
    ~Object_143F76580();
};

// 0x0000000143F76580
Object_143F76580::~Object_143F76580()
{
}
