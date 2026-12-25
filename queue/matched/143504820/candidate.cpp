// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_143504820;
struct Object_143504820
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_000000014820B430[];   // 0x000000014820B430
void sub_0000000143504880(void*, void*);   // 0x0000000143504880
void* sub_0000000143504DB0(void*);   // 0x0000000143504DB0
struct Base_143504820
{
    Base_143504820();   // 0x0000000141967040
    ~Base_143504820();   // 0x0000000141967330
    char a00[8];
};
struct Class_143504820 : Base_143504820
{
    Class_143504820(void* pArg2);

};

// 0x0000000143504820
Class_143504820::Class_143504820(void* pArg2)
    : Base_143504820()
{
    sub_0000000143504880(&((Object_143504820*)this)->n08, sub_0000000143504DB0(pArg2));
    ((Object_143504820*)this)->p00 = g_000000014820B430;
}
