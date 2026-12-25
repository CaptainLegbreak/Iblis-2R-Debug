// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434FABB0;
struct Object_1434FABB0_1;
struct Object_1434FB4F0;
struct Object_1434FB4F0
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001434FA7B0(void*);   // 0x00000001434FA7B0
void* sub_00000001434FABB0(Object_1434FABB0*, Object_1434FABB0_1*);   // 0x00000001434FABB0

struct Param_1434FB4F0_1
{
    Param_1434FB4F0_1(const Param_1434FB4F0_1&);   // 0x0000000000000001
    ~Param_1434FB4F0_1();   // 0x00000001434FB8B0
    void* p00;
};

struct Class_1434FB4F0
{
    Class_1434FB4F0(Param_1434FB4F0_1 pArg2);
};

// 0x00000001434FB4F0
Class_1434FB4F0::Class_1434FB4F0(Param_1434FB4F0_1 pArg2)
{
    sub_00000001434FABB0((Object_1434FABB0*)(&((Object_1434FB4F0*)this)->n00), (Object_1434FABB0_1*)sub_00000001434FA7B0(((void*)&pArg2)));
}
