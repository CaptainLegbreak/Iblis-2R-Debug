// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403837F0;
struct UNIT;
struct Object_14049D850;
struct Object_14049D850_1;
struct Object_14049D850
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_14049D850_1
{
    void* _unk0x00[2];
};

unsigned short sub_00000001403682C0();   // 0x00000001403682C0
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
void sub_000000014049F690(int, UNIT*, int, int, int);   // 0x000000014049F690
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x000000014049D850
void sub_000000014049D850(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_14049D850 tLocal1;
    tLocal1.n00 = sub_00000001403682C0();
    if (*(unsigned char*)((char*)&tLocal1 + 1))
    {
        int nLocal2 = 4;
        int nLocal3;
        UNITMODE_DoUnitAction(sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal3), &nLocal2)), pArg1, nArg3, nArg4);
    }
    else
    {
        int nLocal4 = 2;
        Object_14049D850_1 tLocal5;
        UNITMODE_DoUnitAction(sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&tLocal5), &nLocal4)), pArg1, nArg3, nArg4);
    }
    if (UnitGetMode((UNIT const*)pArg1) != 1 && UnitGetMode((UNIT const*)pArg1) != 5)
    {
        sub_000000014049F690(nArg2, (UNIT*)pArg1, nArg3, nArg4, 0);
    }
}
