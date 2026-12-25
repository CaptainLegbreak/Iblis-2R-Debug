// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434D4BF0;
struct Object_1434D4BF0
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001434D32F0(void*);   // 0x00000001434D32F0
void* sub_00000001434D4FA0(void*, void*);   // 0x00000001434D4FA0
void* sub_00000001434D8820(void*);   // 0x00000001434D8820
struct Member_1434D4BF0_0
{
    Member_1434D4BF0_0();   // 0x00000001434D9A50
    ~Member_1434D4BF0_0();   // 0x00000001434DB380
    char a00[8];
};
struct Class_1434D4BF0
{
    Class_1434D4BF0(void* pArg2);
    Member_1434D4BF0_0 m0;
};

// 0x00000001434D4BF0
Class_1434D4BF0::Class_1434D4BF0(void* pArg2)
    : m0()
{
    if (!sub_00000001434D32F0(&pArg2))
    {
        sub_00000001434D4FA0(&((Object_1434D4BF0*)this)->n00, sub_00000001434D8820(&pArg2));
    }
}
