// The code of 0x00000001415F1840 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Part_14337FE50
{
    char _unk0x00[0x178];
    ~Part_14337FE50();                      // 0x000000014337F6B0
};
struct Base_14337FE50
{
    char _unk0x00[0xB0];
    ~Base_14337FE50();                      // 0x00000001432E8000
};
struct Object_14337FE50 : Base_14337FE50
{
    Part_14337FE50 aParts[3];               // 0xB0
    ~Object_14337FE50();
};

// 0x000000014337FE50
Object_14337FE50::~Object_14337FE50()
{
}
