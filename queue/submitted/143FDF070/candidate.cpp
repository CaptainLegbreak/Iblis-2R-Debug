// The code of 0x00000001415F1840 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Part_143FDF070
{
    char _unk0x00[0x28];
    ~Part_143FDF070();                      // 0x0000000140335510
};
struct Base_143FDF070
{
    char _unk0x00[0x170];
    ~Base_143FDF070();                      // 0x00000001415B5CC0
};
struct Object_143FDF070 : Base_143FDF070
{
    Part_143FDF070 aParts[3];               // 0x170
    ~Object_143FDF070();
};

// 0x0000000143FDF070
Object_143FDF070::~Object_143FDF070()
{
}
