// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453447A0;
struct Object_145343A70;
struct Object_145343A70_1;
struct Object_145343A70
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_145343A70_1
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
};

void sub_00000001453447A0(Object_1453447A0*, int);   // 0x00000001453447A0
void sub_0000000145344D40(void*, void*);   // 0x0000000145344D40

// 0x0000000145343A70
void sub_0000000145343A70(Object_145343A70_1* pArg1, int nArg2)
{
    Object_145343A70 tLocal1;
    tLocal1.n00 = 0;
    sub_00000001453447A0((Object_1453447A0*)pArg1, nArg2);
    pArg1->n3C = (int)((float)pArg1->n34 * pArg1->f44);
    pArg1->n38 = (int)((float)pArg1->n34 * pArg1->f40);
    sub_0000000145344D40(pArg1, &tLocal1);
}
