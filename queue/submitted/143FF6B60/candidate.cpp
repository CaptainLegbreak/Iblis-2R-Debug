// The code of 0x00000001415F1840 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Part_143FF6B60
{
    char _unk0x00[0x28];
    ~Part_143FF6B60();                      // 0x0000000140335510
};
struct Base_143FF6B60
{
    char _unk0x00[0x2A0];
    ~Base_143FF6B60();                      // 0x00000001415F1A30
};
struct Object_143FF6B60 : Base_143FF6B60
{
    Part_143FF6B60 aParts[7];               // 0x2A0
    ~Object_143FF6B60();
};

// 0x0000000143FF6B60
Object_143FF6B60::~Object_143FF6B60()
{
}
