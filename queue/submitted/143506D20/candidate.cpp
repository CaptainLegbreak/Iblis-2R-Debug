// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_143506D20;
struct Object_143506D20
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

struct E_143506D20_0
{
    E_143506D20_0();   // 0x0000000143506E70
    ~E_143506D20_0();   // 0x000000014373D070
    virtual void Slot0();   // 0x0000000143506F60
};
struct E_143506D20_8
{
    E_143506D20_8();   // 0x0000000143506E90
    ~E_143506D20_8();   // 0x000000014373D1E0
    virtual void Slot8();   // 0x0000000143506EE4
};
struct E_143506D20_10
{
    E_143506D20_10();   // 0x00000001434DB120
    ~E_143506D20_10();   // 0x000000014373D200
    virtual void Slot10();   // 0x0000000143506EF0
};
struct E_143506D20_18
{
    E_143506D20_18();   // 0x0000000143506D00
    ~E_143506D20_18();   // 0x000000014373D370
    virtual void Slot18();   // 0x0000000143506EFC
};
struct E_143506D20_28
{
    E_143506D20_28();   // 0x0000000140339830
    ~E_143506D20_28();   // 0x0000000140335510
    void* a00[5];
};
struct Class_143506D20 : E_143506D20_0, E_143506D20_8, E_143506D20_10, E_143506D20_18
{
    virtual void Slot0();   // 0x0000000143506F60
    virtual void Slot8();   // 0x0000000143506EE4
    virtual void Slot10();   // 0x0000000143506EF0
    virtual void Slot18();   // 0x0000000143506EFC
    Class_143506D20();
    void* m20;
    E_143506D20_28 m28;
};

// 0x0000000143506D20
Class_143506D20::Class_143506D20()
    : E_143506D20_0(),
      E_143506D20_8(),
      E_143506D20_10(),
      E_143506D20_18(),
      m20(0),
      m28()
{
    ((Object_143506D20*)this)->n50 = 0;
    ((Object_143506D20*)this)->n54 = 0;
    sub_00000001416EE4B0(&((Object_143506D20*)this)->n58);
    ((Object_143506D20*)this)->p60 = 0;
    ((Object_143506D20*)this)->p68 = 0;
    ((Object_143506D20*)this)->p70 = 0;
    ((Object_143506D20*)this)->n78 = 0;
}
