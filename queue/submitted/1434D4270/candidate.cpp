// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc


void sub_00000001434D5460(void*, void*);   // 0x00000001434D5460
struct Base_1434D4270
{
    Base_1434D4270();   // 0x00000001419B34E0
    ~Base_1434D4270();   // 0x00000001419B4CD0
    char a00[8];
};
struct Class_1434D4270 : Base_1434D4270
{
    Class_1434D4270(void* pArg2);

};

// 0x00000001434D4270
Class_1434D4270::Class_1434D4270(void* pArg2)
    : Base_1434D4270()
{
    sub_00000001434D5460(this, pArg2);
}
