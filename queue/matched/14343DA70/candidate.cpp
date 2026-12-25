// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434422B0;
struct Object_143442300;
struct Object_14343DA70;
struct Object_14343DA70_1;
struct Object_14343DA70
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x20];
    void* p40;                          // 0x40
};
struct Object_14343DA70_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
// iblis: differs the object is seen here through a placeholder type of this unit
char sub_0000000143427DB0(void*, void*);   // 0x0000000143427DB0
void sub_000000014343CE00(void*, void*);   // 0x000000014343CE00
void sub_000000014343EF40(void*, void*, int, unsigned char);   // 0x000000014343EF40
int sub_00000001434422B0(Object_1434422B0*);   // 0x00000001434422B0
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300

// 0x000000014343DA70
void* sub_000000014343DA70(Object_14343DA70_1* pArg1, Object_14343DA70* pArg2)
{
    if ((char)sub_0000000143442300((Object_143442300*)pArg1) || (char)sub_00000001434422B0((Object_1434422B0*)pArg1))
    {
        return pArg1;
    }
    sub_000000014343EF40(pArg1, pArg2->p18, pArg2->n10, 0);
    int nLocal1 = 0;
    for (; nLocal1 < sub_00000001433FEE50(pArg2->p40); ++nLocal1)
    {
        void* pLocal2 = pArg2->p40;
        void* pLocal3 = sub_0000000143427990(pLocal2, nLocal1);
        void* pLocal4 = pArg1->p40;
        if (!sub_0000000143427DB0(pLocal4, pLocal3))
        {
            sub_000000014343CE00(pArg1, pLocal3);
        }
    }
    return pArg1;
}
