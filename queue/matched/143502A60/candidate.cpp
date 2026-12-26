// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Allocator_1436E8960;
struct Object_140384120;
struct Object_140384120_1;
struct Object_143502A60;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[3];
};
struct Object_143502A60
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    void* p88;                          // 0x88
    unsigned char n90;                  // 0x90
};

struct Class_1434FFC20
{
    Class_1434FFC20(unsigned char, Object_140384120, unsigned long long, int, void*);   // 0x00000001434FFC20
    void* _unk0x00[1];
};
struct Class_143503680
{
    Class_143503680(void*, int, int);   // 0x0000000143503680
    void* _unk0x00[1];
};
extern void const* g_000000014820B290;   // 0x000000014820B290
void sub_0000000143503A50(void*, int);   // 0x0000000143503A50
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}

struct E_143502A60_0
{
    E_143502A60_0(unsigned char, Object_140384120, unsigned long long, int, void*);   // 0x00000001434FFC20
    ~E_143502A60_0();   // 0x00000001434FFE80
    virtual void Slot0();   // 0x00000001435038E0
    void* a00[16];
};
struct E_143502A60_90
{
    E_143502A60_90(void*, int, int);   // 0x0000000143503680
    ~E_143502A60_90();   // 0x0000000143503730
    char a00[1];
};
struct Class_143502A60 : E_143502A60_0
{
    virtual void Slot0();   // 0x00000001435038E0
    Class_143502A60(void* pArg2, void* pArg3, unsigned long long nArg4, int nArg5, void* pArg6);
    void* m88;
    E_143502A60_90 m90;
};

// 0x0000000143502A60
Class_143502A60::Class_143502A60(void* pArg2, void* pArg3, unsigned long long nArg4, int nArg5, void* pArg6)
    : E_143502A60_0(4, Object_140384120((Object_140384120_1*)pArg3), nArg4, nArg5, pArg6),
      m88(pArg2),
      m90(bc::AllocatorInstance(), 64, 1)
{
    sub_0000000143503A50(&((Object_143502A60*)this)->n90, 64);
}
