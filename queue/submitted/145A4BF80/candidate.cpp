// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000145A4E150(void*);   // 0x0000000145A4E150
struct Base_145A4BF80
{
    Base_145A4BF80(void*);   // 0x0000000145A4BCF0
    ~Base_145A4BF80();   // 0x0000000145A4C750
    char a00[8];
};
struct Class_145A4BF80 : Base_145A4BF80
{
    Class_145A4BF80(void* pArg2);

};

// 0x0000000145A4BF80
Class_145A4BF80::Class_145A4BF80(void* pArg2)
    : Base_145A4BF80(pArg2)
{
    sub_0000000145A4E150(this);
}
