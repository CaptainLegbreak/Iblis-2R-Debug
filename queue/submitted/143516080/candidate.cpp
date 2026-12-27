// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143516080;
struct Object_143516080_1;
struct Object_143516080
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x6];
    void* p20;                          // 0x20
};
struct Object_143516080_1
{
    void* _unk0x00[2];
};
struct Interface_143516080
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(void*);
};

void* sub_0000000143518E00(void*, void*);   // 0x0000000143518E00
void sub_0000000143519170(void*);   // 0x0000000143519170
// iblis: differs the types here are placeholders, and the code is the same
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_00000001437D67D0(void*, int, void*, ...);   // 0x00000001437D67D0

namespace IOAlignUnit {
struct New_143516080
{
    New_143516080(void*, void*, void*, unsigned char, unsigned char, void*, void*, void*);   // 0x0000000143516DB0
    char a00[112];
};

// 0x0000000143516080
void* Create_143516080(Object_143516080* param, void* next)
{
    if (!next)
    {
        sub_00000001437D67D0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\IOUnit\\IOAlignUnit.cpp", 46, (void*)"IOAlignUnit::Create: The Align unit needs to be followed by another unit.");
    }
    void* fileSize;
    if (!((Interface_143516080*)next)->vf4(&fileSize))
    {
        return 0;
    }
    if (!((long long)param->p20 & (long long)((char*)param->p20 - 1)))
    {
    }
    else
    {
        Object_143516080_1 tLocal3;
        sub_0000000143519170(sub_0000000143518E00(&tLocal3, param));
    }
    return new New_143516080(param->p00, param->p08, param->p10, param->n18, param->n19, param->p20, fileSize, next);
}
}
