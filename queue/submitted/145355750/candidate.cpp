// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_145355750;
struct Object_145355750_1;
struct Object_145355750_2;
struct Object_145355750_3;
struct Object_145355750
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_145355750_1
{
    int n00;                            // 0x00
};
struct Object_145355750_2
{
    int n00;                            // 0x00
};
struct Object_145355750_3
{
    int _unk0x00[1];
};

extern char g_0000000149405650[];   // 0x0000000149405650
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_0000000145355910(void*);   // 0x0000000145355910

// 0x0000000145355750
void* sub_0000000145355750(Object_145355750* pArg1, void* pArg2)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_0000000149405650;
    Object_145355750_1* pLocal1 = (Object_145355750_1*)sub_0000000140335550((void*)4, &pArg1->n10);
    *(Object_145355750_3*)&pLocal1->n00 = *(Object_145355750_3*)&((Object_145355750_2*)sub_0000000145355910(pArg2))->n00;
    return pArg1;
}
