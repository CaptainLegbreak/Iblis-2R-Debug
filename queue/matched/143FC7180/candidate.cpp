// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FC7180;
struct Object_143FC7180_1;
struct Object_143FC7180
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_143FC7180_1
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};


// 0x0000000143FC7180
bool sub_0000000143FC7180(void* pArg1, Object_143FC7180* pArg2, Object_143FC7180_1* pArg3)
{
    return (int)pArg2->f0C < (int)pArg3->f0C;
}
