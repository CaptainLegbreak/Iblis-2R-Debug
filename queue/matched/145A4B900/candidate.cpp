// iblis: std:c++17
// iblis: eh:sc
struct Hint_145A4B310
{
    ~Hint_145A4B310();   // 0x000000014529DF30
    Hint_145A4B310(const Hint_145A4B310&);   // 0x0000000145A4BDC0
    void* a00[3];
};
struct Iterator_145A4B310
{
    Iterator_145A4B310(void*, void*);
    ~Iterator_145A4B310();
    void* a00[3];
};
void* sub_0000000145A4B860(void* pValue);   // 0x0000000145A4B860
struct Tree_145A4B310
{
    Iterator_145A4B310 sub_0000000145A4B310(Hint_145A4B310 tHint, void* pArg4);   // 0x0000000145A4B310
    Iterator_145A4B310 sub_0000000145A4B900(Hint_145A4B310 tHint, void* pArg4);
};

// 0x0000000145A4B900
Iterator_145A4B310 Tree_145A4B310::sub_0000000145A4B900(Hint_145A4B310 tHint, void* pArg4)
{
    return sub_0000000145A4B310(tHint, sub_0000000145A4B860(pArg4));
}
