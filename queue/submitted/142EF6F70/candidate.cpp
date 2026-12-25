// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF7370;
struct Object_142EF6F70;
struct Object_142EF6F70_1;
struct Object_142EF6F70_2;
struct Object_142EF6F70_3;
struct Object_142EF6F70
{
    int n00;                            // 0x00
};
struct Object_142EF6F70_1
{
    char _unk0x00[0x8];
    Object_142EF6F70_2* p08;            // 0x08
};
struct Object_142EF6F70_2
{
    char _unk0x00[0x20];
    Object_142EF6F70_3* p20;            // 0x20
};
struct Object_142EF6F70_3
{
    char _unk0x00[0x2F0];
    void* p2F0;                         // 0x2F0
};

float sub_0000000142EF7370(Object_142EF7370*, int);   // 0x0000000142EF7370

// 0x0000000142EF6F70
void sub_0000000142EF6F70(Object_142EF6F70_1* pArg1, Object_142EF6F70* pArg2)
{
    sub_0000000142EF7370((Object_142EF7370*)pArg1, pArg2->n00);
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->p2F0;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg2);
}
