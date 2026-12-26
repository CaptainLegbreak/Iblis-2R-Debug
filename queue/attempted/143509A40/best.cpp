// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384120;
struct Object_140384120_1;
struct Object_143509A40;
struct Object_143509A40_1;
struct Object_143509A40_2;
struct Object_143509A40_3;
struct Object_143509A40_4;
struct Object_143509A40
{
    long long _unk0x00[5];
};
struct Object_143509A40_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143509A40_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143509A40_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};
struct Object_143509A40_4
{
    void* _unk0x00[2];
};

extern char g_000000014820BCC8[];   // 0x000000014820BCC8
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* tactResultString(unsigned char);   // 0x0000000143533950


struct Text_143509A40
{
    Text_143509A40();   // 0x0000000140339830
    ~Text_143509A40();   // 0x0000000140335510
    void* sub_00000001404109E0(void*, ...);   // 0x00000001404109E0
    char a00[40];
};
struct Path_143509A40
{
    Path_143509A40(Object_140384120_1*);   // 0x0000000140384120
    Path_143509A40(const Path_143509A40&);
    void* a00[2];
};
struct Alloc_143509A40
{
    Alloc_143509A40();   // 0x0000000140335370
    char a00;
};
struct Name_143509A40
{
    Name_143509A40(Path_143509A40, const Alloc_143509A40&);   // 0x0000000140F47F50
    ~Name_143509A40();
    void* a00[5];
};
struct Base_143509A40
{
    Base_143509A40(void*);   // 0x00000001434DB190
    virtual ~Base_143509A40();   // 0x00000001434DBEE0
    void* a08[2];
};
enum E8 : unsigned char {};
struct Class_143509A40 : Base_143509A40
{
    Class_143509A40(unsigned char nArg2, void* pArg3);
    virtual ~Class_143509A40();   // 0x0000000143508A10
    unsigned char n18;
    Name_143509A40 m20;
};

// 0x0000000143509A40
Class_143509A40::Class_143509A40(unsigned char nArg2, void* pArg3)
    : Base_143509A40(c_str(Text_143509A40().sub_00000001404109E0((void*)"%s accessing file %s", &((Object_143509A40_1*)tactResultString(nArg2))->n00, &((Object_143509A40_2*)sub_0000000140396840(pArg3))->n00))),
      n18(nArg2),
      m20(Path_143509A40((Object_140384120_1*)pArg3), Alloc_143509A40())
{
}
