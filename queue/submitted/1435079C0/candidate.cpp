// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_140384120;
struct Object_140384120_1;
struct Object_143507EC0;
struct Object_1435079C0;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[3];
};
struct Object_1435079C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
};

extern char g_000000014820B858[];   // 0x000000014820B858
extern char g_000000014820B878[];   // 0x000000014820B878
extern char g_000000014820B890[];   // 0x000000014820B890
extern char g_000000014820B8B8[];   // 0x000000014820B8B8
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001416EE4B0(void*);   // 0x00000001416EE4B0
void* sub_00000001434DB120(void*);   // 0x00000001434DB120
void sub_0000000143506D00(void*);   // 0x0000000143506D00
void sub_0000000143506E70(void*);   // 0x0000000143506E70
void sub_0000000143506E90(void*);   // 0x0000000143506E90
bool sub_0000000143507EC0(Object_143507EC0*, void*, Object_140384120, void*);   // 0x0000000143507EC0
// iblis: differs an object is passed by value
void sub_0000000143509460(void*, unsigned char);   // 0x0000000143509460

struct E_1435079C0_0
{
    E_1435079C0_0();   // 0x0000000143506E70
    ~E_1435079C0_0();   // 0x000000014373D070
    virtual void Slot0();   // 0x0000000143506F60
};
struct E_1435079C0_8
{
    E_1435079C0_8();   // 0x0000000143506E90
    ~E_1435079C0_8();   // 0x000000014373D1E0
    virtual void Slot8();   // 0x0000000143506EE4
};
struct E_1435079C0_10
{
    E_1435079C0_10();   // 0x00000001434DB120
    ~E_1435079C0_10();   // 0x000000014373D200
    virtual void Slot10();   // 0x0000000143506EF0
};
struct E_1435079C0_18
{
    E_1435079C0_18();   // 0x0000000143506D00
    ~E_1435079C0_18();   // 0x000000014373D370
    virtual void Slot18();   // 0x0000000143506EFC
};
struct E_1435079C0_28
{
    E_1435079C0_28();   // 0x0000000140339830
    ~E_1435079C0_28();   // 0x0000000140335510
    void* a00[5];
};
struct E_1435079C0_58
{
    E_1435079C0_58();   // 0x00000001416EE4B0
    ~E_1435079C0_58();   // 0x0000000140490CA0
    void* a00[1];
};
struct Class_1435079C0 : E_1435079C0_0, E_1435079C0_8, E_1435079C0_10, E_1435079C0_18
{
    virtual void Slot0();   // 0x0000000143506F60
    virtual void Slot8();   // 0x0000000143506EE4
    virtual void Slot10();   // 0x0000000143506EF0
    virtual void Slot18();   // 0x0000000143506EFC
    Class_1435079C0(void* pArg2, void* pArg3, void* pArg4);
    void* m20;
    E_1435079C0_28 m28;
    int m50;
    int m54;
    E_1435079C0_58 m58;
};

// 0x00000001435079C0
Class_1435079C0::Class_1435079C0(void* pArg2, void* pArg3, void* pArg4)
    : E_1435079C0_0(),
      E_1435079C0_8(),
      E_1435079C0_10(),
      E_1435079C0_18(),
      m20(0),
      m28(),
      m50(0),
      m54(0),
      m58()
{
    ((Object_1435079C0*)this)->p60 = 0;
    ((Object_1435079C0*)this)->p68 = 0;
    ((Object_1435079C0*)this)->p70 = 0;
    ((Object_1435079C0*)this)->n78 = 0;
    if (!sub_0000000143507EC0((Object_143507EC0*)((Object_1435079C0*)this), pArg2, Object_140384120((Object_140384120_1*)pArg3), pArg4))
    {
        sub_0000000143509460(pArg2, ((Object_1435079C0*)this)->n78);
    }
}
