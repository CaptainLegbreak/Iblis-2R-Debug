// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436C9760;
struct Object_1436C9760_1;
struct Object_1436C9760_2;
struct Object_1436C9760_3;
struct Object_1436C9760
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1436C9760_1
{
    char _unk0x00[0x6D0];
    unsigned char n6D0;                 // 0x6D0
};
struct Object_1436C9760_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1436C9760_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};


// 0x00000001436C9760
int sub_00000001436C9760(Object_1436C9760* pArg1, Object_1436C9760_2* pArg2)
{
    Object_1436C9760_1* pLocal1 = (Object_1436C9760_1*)pArg1->p18;
    Object_1436C9760_3* pLocal2 = (Object_1436C9760_3*)(&pLocal1->n6D0);
    pArg2->n00 = 0;
    if (pLocal2->p18)
    {
        return 0;
    }
    return 3;
}
