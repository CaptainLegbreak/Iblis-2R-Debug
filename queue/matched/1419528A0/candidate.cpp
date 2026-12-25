// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419528A0;
struct Object_1419528A0_1;
struct Object_1419528A0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned short n44;                 // 0x44
};
struct Object_1419528A0_1
{
    void* _unk0x00[4];
};


// 0x00000001419528A0
void sub_00000001419528A0(Object_1419528A0* pArg1, int nArg2, void* pArg3)
{
    pArg1->p20 = 0;
    pArg1->n34 = -1;
    pArg1->n38 = -1;
    pArg1->p28 = 0;
    pArg1->n3C = 0;
    *(Object_1419528A0_1*)pArg1 = *(Object_1419528A0_1*)pArg3;
    pArg1->n40 = 0;
    pArg1->n30 = nArg2;
    pArg1->n44 = 0;
}
