// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc


void sub_00000001434D52D0(void*, void*);   // 0x00000001434D52D0
void* sub_00000001434D7560(void*);   // 0x00000001434D7560
struct Base_1434D4B70
{
    Base_1434D4B70();   // 0x00000001434D9850
    ~Base_1434D4B70();   // 0x00000001434DB330
    char a00[8];
};
struct Class_1434D4B70 : Base_1434D4B70
{
    Class_1434D4B70(void* pArg2);

};

// 0x00000001434D4B70
Class_1434D4B70::Class_1434D4B70(void* pArg2)
    : Base_1434D4B70()
{
    sub_00000001434D52D0(this, sub_00000001434D7560(pArg2));
}
