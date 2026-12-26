// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Allocator_1436E8960;
struct Object_140384120;
struct Object_140384120_1;
struct Object_140398240;
struct Object_143504200;
struct Object_143504200_1;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_143504200
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7F];
    unsigned char n88;                  // 0x88
};
struct Object_143504200_1
{
    unsigned char n00;                  // 0x00
};

struct Class_1434FFC20
{
    Class_1434FFC20(unsigned char, Object_140384120, unsigned long long, int, void*);   // 0x00000001434FFC20
    void* _unk0x00[1];
};
struct Class_143505150
{
    Class_143505150(void*, int, int);   // 0x0000000143505150
    void* _unk0x00[1];
};
extern char g_000000014820B308[];   // 0x000000014820B308
void sub_0000000140398240(Object_140398240*, unsigned char);   // 0x0000000140398240
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
void* sub_0000000141610730(void*);   // 0x0000000141610730
void sub_0000000143505D40(void*, int);   // 0x0000000143505D40
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}

struct E_143504200_0
{
    E_143504200_0(unsigned char, Object_140384120, unsigned long long, int, void*);   // 0x00000001434FFC20
    ~E_143504200_0();   // 0x00000001434FFE80
    virtual void Slot0();   // 0x00000001435059C0
};
struct E_143504200_88
{
    E_143504200_88(void*, int, int);   // 0x0000000143505150
    ~E_143504200_88();   // 0x00000001435053B0
    char a00[1];
};
struct Class_143504200 : E_143504200_0
{
    virtual void Slot0();   // 0x00000001435059C0
    Class_143504200(void* pArg2, unsigned long long nArg3, int nArg4, void* pArg5);
    char _p8[0x80];
    E_143504200_88 m88;
};

// 0x0000000143504200
Class_143504200::Class_143504200(void* pArg2, unsigned long long nArg3, int nArg4, void* pArg5)
    : E_143504200_0(1, Object_140384120((Object_140384120_1*)pArg2), nArg3, nArg4, pArg5),
      m88(bc::AllocatorInstance(), 64, 1)
{
    sub_0000000143505D40(&((Object_143504200*)this)->n88, 64);
    if (sub_0000000140C613B0(pArg2))
    {
    }
    else
    {
        char nLocal1 = (char)((Object_143504200_1*)sub_0000000141610730(&((Object_143504200*)this)->n08))->n00;
        if (nLocal1 != 92 && nLocal1 != 47)
        {
            sub_0000000140398240((Object_140398240*)(&((Object_143504200*)this)->n08), 47);
        }
    }
}
