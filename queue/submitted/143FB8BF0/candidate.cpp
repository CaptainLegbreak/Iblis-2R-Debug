// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FB8BF0;
struct Object_143FB8BF0_1;
struct Object_143FB8BF0
{
    void* p00;                          // 0x00
    char _unk0x08[0x40];
    unsigned char n48;                  // 0x48
};
struct Object_143FB8BF0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

extern char g_00000001489D8510[];   // 0x00000001489D8510
void sub_0000000143FB8230(void*, void*);   // 0x0000000143FB8230
void sub_0000000143FB8A60(void*, void*);   // 0x0000000143FB8A60

// 0x0000000143FB8BF0
void* sub_0000000143FB8BF0(Object_143FB8BF0* pArg1, Object_143FB8BF0_1* pArg2)
{
    sub_0000000143FB8A60(pArg1, pArg2);
    pArg1->p00 = g_00000001489D8510;
    void* pLocal1 = &pArg1->n48;
    sub_0000000143FB8230(pLocal1, &pArg2->n48);
    return pArg1;
}
