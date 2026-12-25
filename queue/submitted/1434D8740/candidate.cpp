// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001434D4460(void*, void*);   // 0x00000001434D4460
void* sub_00000001434D7EF0(void*);   // 0x00000001434D7EF0
void* operator new(unsigned long long);   // 0x00000001437D54F0
struct New_1434D8740
{
    New_1434D8740(void*);   // 0x0000000143507350
    char a00[56];
};
struct Result_1434D8740
{
    Result_1434D8740(void*);   // 0x00000001434D4460
    ~Result_1434D8740();   // 0x0000000000000001
    void* p00;
};

// 0x00000001434D8740
Result_1434D8740 sub_00000001434D8740(void* pArg2)
{
    return Result_1434D8740(new New_1434D8740(sub_00000001434D7EF0(pArg2)));
}
