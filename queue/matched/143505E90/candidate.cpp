// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_143505E90;
struct Object_143505E90_1;
struct Object_143505E90_2;
struct Object_143505E90
{
    void* _unk0x00[2];
};
struct Object_143505E90_1
{
    void* _unk0x00[2];
};
struct Object_143505E90_2
{
    unsigned char n00;                  // 0x00
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
struct Val_143505E90_1
{
    Val_143505E90_1(Object_140384120_1*);   // 0x0000000140384120
    Val_143505E90_1(const Val_143505E90_1&);   // 0x0000000000000001
    Object_143505E90 a00;
};
struct Val_143505E90_0
{
    Val_143505E90_0(Object_140384120_1*);   // 0x0000000140384120
    Val_143505E90_0(const Val_143505E90_0&);   // 0x0000000000000001
    Object_143505E90_1 a00;
};
struct New_143505E90
{
    New_143505E90(Val_143505E90_0, Val_143505E90_1, int, void*);   // 0x00000001435063B0
    char a00[224];
};

// 0x0000000143505E90
void* sub_0000000143505E90(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    return new New_143505E90(Val_143505E90_0((Object_140384120_1*)pArg2), Val_143505E90_1((Object_140384120_1*)pArg3), nArg4, pArg1);
}
