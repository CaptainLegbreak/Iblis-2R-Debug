// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_140384120;
struct Object_140384120_1;
struct Object_1435640B0;
struct Object_1435640B0_1;
struct Object_143502B30;
struct Object_143502B30_1;
struct Object_143502B30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x4F];
    unsigned char n90;                  // 0x90
};
struct Object_143502B30_1
{
    void* _unk0x00[3];
};

extern char g_000000014820B268[];   // 0x000000014820B268
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* InlineString16(void*);   // 0x0000000140339830
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_0000000140F47F50(void*, void*, void*);   // 0x0000000140F47F50
void sub_0000000143501CE0(void*);   // 0x0000000143501CE0
bool sub_000000014352B160(Object_1435640B0*, Object_1435640B0_1*);   // 0x000000014352B160

struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Alloc_143502B30
{
    Alloc_143502B30();   // 0x0000000140335370
    char a00;
};
struct E_143502B30_0
{
    E_143502B30_0();   // 0x0000000143501CE0
    ~E_143502B30_0();   // 0x0000000143501D50
    virtual void Slot0();   // 0x0000000143503930
};
struct E_143502B30_10
{
    E_143502B30_10(Object_140384120, const Alloc_143502B30&);   // 0x0000000140F47F50
    ~E_143502B30_10();   // 0x0000000140335510
    void* a00[5];
};
struct E_143502B30_90
{
    E_143502B30_90();   // 0x0000000140339830
    ~E_143502B30_90();   // 0x0000000140335510
    char a00[1];
};
struct Class_143502B30 : E_143502B30_0
{
    virtual void Slot0();   // 0x0000000143503930
    Class_143502B30(void* pArg2, void* pArg3);
    void* m8;
    E_143502B30_10 m10;
    unsigned char m38;
    char _p39[0x57];
    E_143502B30_90 m90;
};

// 0x0000000143502B30
Class_143502B30::Class_143502B30(void* pArg2, void* pArg3)
    : E_143502B30_0(),
      m8(pArg2),
      m10(Object_140384120((Object_140384120_1*)pArg3), Alloc_143502B30()),
      m38(0),
      m90()
{
    unsigned char nLocal4 = (unsigned char)sub_000000014352B160((Object_1435640B0*)pArg2, (Object_1435640B0_1*)(&((Object_143502B30*)this)->n40));
    ((Object_143502B30*)this)->n38 = !nLocal4 ? 1 : 0;
}
