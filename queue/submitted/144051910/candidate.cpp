// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144051910;
struct Object_144051910_1;
struct Object_144051910
{
    float f00;                          // 0x00
};
struct Object_144051910_1
{
    float f00;                          // 0x00
};

void sub_0000000144052920(void*);   // 0x0000000144052920

// 0x0000000144051910
bool sub_0000000144051910(void* pArg1, void* pArg2, Object_144051910* pArg3, Object_144051910_1* pArg4)
{
    if (false)
    {
        sub_0000000144052920(pArg2);
    }
    pArg3->f00 = 1.0f;
    pArg4->f00 = 10.0f;
    return true;
}
