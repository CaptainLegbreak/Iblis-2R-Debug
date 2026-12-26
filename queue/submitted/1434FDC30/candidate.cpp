// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
void* operator new(unsigned long long);   // 0x00000001437D54F0
struct Base_1434FAC90
{
    Base_1434FAC90();   // 0x00000001434FA9E0
    ~Base_1434FAC90();   // 0x00000001434FB720
    char a00[16];
};
struct Member_1434FAC90_10
{
    Member_1434FAC90_10();   // 0x000000014033A4F0
    ~Member_1434FAC90_10();   // 0x000000014033AB80
    char a00[8];
};
struct Member_1434FAC90_18
{
    Member_1434FAC90_18();   // 0x000000014033A4F0
    ~Member_1434FAC90_18();   // 0x000000014033AB80
    char a00[8];
};
struct Member_1434FAC90_20
{
    Member_1434FAC90_20(int);   // 0x0000000141102A90
    char a00[4];
};
struct Member_1434FAC90_170
{
    Member_1434FAC90_170();   // 0x00000001434FAC60
    char a00[24];
};
struct Class_1434FAC90 : Base_1434FAC90
{
    Member_1434FAC90_10 m10;
    Member_1434FAC90_18 m18;
    Member_1434FAC90_20 m20{ 1 };
    char m24[260] = "";
    void* m128 = 0;
    int m130 = 0;
    int m134 = 0;
    char m138[44] = {};
    char _pad164[0x4];
    void* m168 = 0;
    Member_1434FAC90_170 m170;
    void* m188 = 0;
    char m190[260] = "";
    int n294 = 0;
    void* p298 = 0;
    void* p2A0 = 0;
    int n2A8 = 0;
    int n2AC = 0;
    void* p2B0 = 0;
    void* p2B8 = 0;
    void* p2C0 = 0;
    void* p2C8 = 0;
    void* p2D0 = 0;
    void* p2D8 = 0;
    int n2E0 = 0;
    int n2E4 = 0;
    char aRest[0x30];
};
// 0x00000001434FAC90 thunk ctor:Class_1434FAC90
static_assert(sizeof(Class_1434FAC90) == 792, "size");
void sub_00000001434FD6A0(void*, void*, int, void*);   // 0x00000001434FD6A0

// 0x00000001434FDC30
void* sub_00000001434FDC30(void* pArg1, int nArg2)
{
    Class_1434FAC90* pNode = new Class_1434FAC90();
    if (nArg2)
    {
        sub_00000001434FD6A0(pArg1, pNode, nArg2, 0);
    }
    return pNode;
}
