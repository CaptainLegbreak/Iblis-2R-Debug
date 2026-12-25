// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FC6FC0;
struct Object_143FC6FC0_1;
struct Object_143FC6FC0
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
};
struct Object_143FC6FC0_1
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
};


// 0x0000000143FC6FC0
bool sub_0000000143FC6FC0(void* pArg1, Object_143FC6FC0* pArg2, Object_143FC6FC0_1* pArg3)
{
    return (int)pArg2->f10 < (int)pArg3->f10;
}
