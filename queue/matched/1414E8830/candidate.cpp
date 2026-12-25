// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E16 : unsigned short {};
enum class E8 : unsigned char {};
struct Object_141119F20;
struct Object_1414E8830;
struct Object_1414E8830_1;
struct Object_1414E8830_2;
struct Object_1414E8830
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_1414E8830_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1414E8830_2
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x9];
    unsigned short n5A;                 // 0x5A
};

bool sub_0000000141119F20(Object_141119F20*);   // 0x0000000141119F20
bool sub_00000001414F4750(void*, void*);   // 0x00000001414F4750
void* sub_000000014152EB20(void*);   // 0x000000014152EB20
void* sub_0000000141539840(void*);   // 0x0000000141539840
void* sub_000000014153B050(void*);   // 0x000000014153B050

// 0x00000001414E8830
bool sub_00000001414E8830(Object_1414E8830* pArg1)
{
    void* pLocal1 = &pArg1->n50;
    Object_1414E8830_1* pLocal2 = (Object_1414E8830_1*)sub_0000000141539840(pLocal1);
    void* pLocal3 = sub_000000014153B050(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_1414E8830_1*)(&pLocal2->n08))
    {
        Object_1414E8830_2* pLocal4 = (Object_1414E8830_2*)pLocal2->p00;
        if (*(E16*)&pLocal4->n5A == (E16)5 && sub_00000001414F4750(&pLocal4->n50, 0) && sub_0000000141119F20((Object_141119F20*)sub_000000014152EB20(&pLocal4->n50)))
        {
            return false;
        }
    }
    return true;
}
