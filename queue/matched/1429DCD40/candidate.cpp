// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429DCD40;
struct Object_1429DCD40_1;
struct Object_1429DCD40_2;
struct Object_1429DCD40_3;
struct Object_1429DCD40
{
    int n00;                            // 0x00
};
struct Object_1429DCD40_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x14];
    int n24;                            // 0x24
};
struct Object_1429DCD40_2
{
    int n00;                            // 0x00
};
struct Object_1429DCD40_3
{
    int n00;                            // 0x00
};

unsigned short sub_00000001429DE060(void*);   // 0x00000001429DE060

// 0x00000001429DCD40
void sub_00000001429DCD40(Object_1429DCD40_1* pArg1, Object_1429DCD40* pArg2, Object_1429DCD40_2* pArg3, Object_1429DCD40_3* pArg4)
{
    if (pArg2)
    {
        pArg2->n00 = (short)sub_00000001429DE060((char*)pArg1->p08 + pArg1->n24 + 4);
    }
    if (pArg3)
    {
        pArg3->n00 = (short)sub_00000001429DE060((char*)pArg1->p08 + pArg1->n24 + 6);
    }
    if (pArg4)
    {
        pArg4->n00 = (short)sub_00000001429DE060((char*)pArg1->p08 + pArg1->n24 + 8);
    }
}
