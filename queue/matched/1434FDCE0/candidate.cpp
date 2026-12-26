// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
void* operator new(unsigned long long);   // 0x00000001437D54F0
struct Base_1434FAFD0
{
    Base_1434FAFD0();   // 0x00000001434FAA10
    ~Base_1434FAFD0();   // 0x00000001434FB750
    char a00[16];
};
struct Member_1434FAFD0_10
{
    Member_1434FAFD0_10();   // 0x000000014033A4F0
    ~Member_1434FAFD0_10();   // 0x000000014033AB80
    char a00[8];
};
struct Member_1434FAFD0_18
{
    Member_1434FAFD0_18(int);   // 0x0000000141102A90
    char a00[4];
};
struct Member_1434FAFD0_15C
{
    Member_1434FAFD0_15C();   // 0x000000014350A170
    char a00[20];
};
struct Member_1434FAFD0_218
{
    Member_1434FAFD0_218();   // 0x000000014350A170
    char a00[16];
};
struct Class_1434FAFD0 : Base_1434FAFD0
{
    Member_1434FAFD0_10 m10;
    Member_1434FAFD0_18 m18{ 1 };
    char m1C[260] = "";
    void* m120 = 0;
    void* m128 = 0;
    void* m130 = 0;
    char m138[36] = {};
    Member_1434FAFD0_15C m15C;
    void* m170 = 0;
    int m178 = 0;
    int m17C = 0;
    int m180 = 0;
    int m184 = 0;
    void* m188 = 0;
    int m190 = 0;
    int m194 = 0;
    void* m198 = 0;
    int m1A0 = 0;
    int m1A4 = 0;
    int m1A8 = 0;
    int m1AC = 0;
    int m1B0 = 1;
    int m1B4 = 0;
    int m1B8 = 0;
    int m1BC = 1;
    char m1C0[88] = {};
    Member_1434FAFD0_218 m218;
    void* p228 = 0;
    int n230 = 0;
    int n234 = 0;
    char aRest[0x68];
};
// 0x00000001434FAFD0 thunk ctor:Class_1434FAFD0
static_assert(sizeof(Class_1434FAFD0) == 672, "size");
void sub_00000001434FD840(void*, void*, int, void*);   // 0x00000001434FD840

// 0x00000001434FDCE0
void* sub_00000001434FDCE0(void* pArg1, int nArg2)
{
    Class_1434FAFD0* pNode = new Class_1434FAFD0();
    if (nArg2)
    {
        sub_00000001434FD840(pArg1, pNode, nArg2, 0);
    }
    return pNode;
}
