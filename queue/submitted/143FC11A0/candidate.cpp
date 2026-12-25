// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FC11A0;
struct Object_143FC11A0_1;
struct Object_143FC11A0
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};
struct Object_143FC11A0_1
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};


// 0x0000000143FC11A0
bool sub_0000000143FC11A0(void* pArg1, Object_143FC11A0* pArg2, Object_143FC11A0_1* pArg3)
{
    return pArg2->n10 < pArg3->n10;
}
