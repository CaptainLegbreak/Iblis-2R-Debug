// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434FABB0;
struct Object_1434FABB0_1;
struct Object_14351D330;
struct Object_14351D330
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
};

extern char g_000000014820E2F8[];   // 0x000000014820E2F8
void* sub_00000001434FA7B0(void*);   // 0x00000001434FA7B0
struct Param_14351D330_1
{
    Param_14351D330_1(const Param_14351D330_1&);   // 0x0000000000000001
    ~Param_14351D330_1();   // 0x00000001434FB8B0
    void* p00;
};

struct Base_14351D330
{
    Base_14351D330(void*);   // 0x0000000143518FF0
    ~Base_14351D330();   // 0x0000000143519080
    virtual void Slot0();   // 0x000000014351D530
    char a00[16];
};
struct Member_14351D330_18
{
    Member_14351D330_18(Object_1434FABB0_1*);   // 0x00000001434FABB0
    ~Member_14351D330_18();   // 0x0000000000000001
    char a00[8];
};
struct Class_14351D330 : Base_14351D330
{
    virtual void Slot0();   // 0x000000014351D530
    Class_14351D330(Param_14351D330_1 pArg2);
    Member_14351D330_18 m18;
};

// 0x000000014351D330
Class_14351D330::Class_14351D330(Param_14351D330_1 pArg2)
    : Base_14351D330(0),
      m18((Object_1434FABB0_1*)sub_00000001434FA7B0(((void*)&pArg2)))
{
}
