// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001434D43B0(void*, void*);   // 0x00000001434D43B0
void* operator new(unsigned long long);   // 0x00000001437D54F0
struct New_1434D86B0
{
    New_1434D86B0();   // 0x00000001434DA840
    char a00[456];
};
struct Result_1434D86B0
{
    Result_1434D86B0(void*);   // 0x00000001434D43B0
    ~Result_1434D86B0();   // 0x0000000000000001
    void* p00;
};

// 0x00000001434D86B0
Result_1434D86B0 sub_00000001434D86B0()
{
    return Result_1434D86B0(new New_1434D86B0());
}
