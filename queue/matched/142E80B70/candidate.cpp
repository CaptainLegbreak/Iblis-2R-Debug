// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class S8 : signed char {};
struct Object_142E80B70;
struct Object_142E80B70_1;
struct Object_142E80B70
{
    char n00;                           // 0x00
};
struct Object_142E80B70_1
{
    char n00;                           // 0x00
};


// 0x0000000142E80B70
bool sub_0000000142E80B70(void* pArg1, Object_142E80B70* pArg2, Object_142E80B70_1* pArg3)
{
    return *(S8*)&pArg2->n00 < *(S8*)&pArg3->n00;
}
