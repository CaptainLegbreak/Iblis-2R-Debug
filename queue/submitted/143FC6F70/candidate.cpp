// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FC6F70;
struct Object_143FC6F70_1;
struct Object_143FC6F70
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
};
struct Object_143FC6F70_1
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
};


// 0x0000000143FC6F70
bool sub_0000000143FC6F70(Object_143FC6F70_1* pArg1, Object_143FC6F70* pArg2)
{
    return pArg2->f08 > pArg1->f08;
}
