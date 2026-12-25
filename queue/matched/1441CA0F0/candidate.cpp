// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441D0E10;
struct Object_1441D0E70;
struct Object_1441CA0F0;
struct Object_1441CA0F0_1;
struct Object_1441CA0F0_2;
struct Object_1441CA0F0_3;
struct Object_1441CA0F0
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};
struct Object_1441CA0F0_1
{
    Object_1441CA0F0_3* p00;            // 0x00
    Object_1441CA0F0* p08;              // 0x08
};
struct Object_1441CA0F0_2
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_1441CA0F0_3
{
    int n00;                            // 0x00
};

void sub_00000001441CA680(void*, int);   // 0x00000001441CA680
int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441D0E10(Object_1441D0E10*);   // 0x00000001441D0E10
int sub_00000001441D0E70(Object_1441D0E70*);   // 0x00000001441D0E70

// 0x00000001441CA0F0
int sub_00000001441CA0F0(Object_1441CA0F0_1* pArg1)
{
    if (!sub_00000001441D0E70((Object_1441D0E70*)pArg1->p08->p78))
    {
        Object_1441CA0F0_2 tLocal1;
        tLocal1.n00 = 0;
        if (!sub_00000001441CECB0(pArg1->p08->p78, &tLocal1, sub_00000001441D0E10((Object_1441D0E10*)pArg1->p08->p78)))
        {
            return 0;
        }
        if (tLocal1.n00)
        {
            sub_00000001441CA680(pArg1, 0);
            pArg1->p00->n00 = 2;
        }
    }
    return 1;
}
