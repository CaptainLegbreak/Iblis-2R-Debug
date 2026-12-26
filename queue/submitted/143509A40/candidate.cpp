// iblis: eh:sc

struct Source_143509A40;
struct Object_140384120
{
    Object_140384120(Source_143509A40*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Allocator_143509A40
{
    Allocator_143509A40();   // 0x0000000140335370
};
struct String_143509A40
{
    String_143509A40();   // 0x0000000140339830
    String_143509A40(Object_140384120, const Allocator_143509A40&);   // 0x0000000140F47F50
    ~String_143509A40();   // 0x0000000140335510
    void* Format(void*, ...);   // 0x00000001404109E0
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* tactResultString(unsigned char);   // 0x0000000143533950
struct Base_1435099C0
{
    Base_1435099C0(void*);   // 0x00000001434DB190
    ~Base_1435099C0();   // 0x00000001434DBEE0
    virtual void Slot0();   // 0x000000014350A070
    char a00[16];
};
struct Class_1435094D0 : Base_1435099C0
{
    virtual void Slot0();   // 0x000000014350A070
    Class_1435094D0(unsigned char nResult, void* pFile);
    unsigned char m18;                  // 0x18
    String_143509A40 m20;               // 0x20
};

// 0x0000000143509A40
Class_1435094D0::Class_1435094D0(unsigned char nResult, void* pFile)
    : Base_1435099C0(c_str(String_143509A40().Format((void*)"%s accessing file %s", tactResultString(nResult), sub_0000000140396840(pFile)))),
      m18(nResult),
      m20(Object_140384120((Source_143509A40*)pFile), Allocator_143509A40())
{
}
