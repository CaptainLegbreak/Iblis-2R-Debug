// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B8B20;
struct Object_1419B8B20_1;
struct Object_1419B8EF0;
struct Object_1419B8EF0_1;
struct Object_1419B8EF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1419B8EF0_1
{
    char _unk0x00[0x40];
    short n40;                          // 0x40
};

void sub_00000001419B8B20(Object_1419B8B20*, Object_1419B8B20_1*, unsigned short, unsigned char);   // 0x00000001419B8B20
char sub_00000001419C4BE0();   // 0x00000001419C4BE0

// 0x00000001419B8EF0
void sub_00000001419B8EF0(Object_1419B8EF0* pArg1, short nArg2, unsigned char nArg3)
{
    Object_1419B8EF0_1* pLocal1 = (Object_1419B8EF0_1*)pArg1->p08;
    sub_00000001419B8B20((Object_1419B8B20*)pArg1, (Object_1419B8B20_1*)pLocal1, (unsigned short)nArg2, nArg3);
    if ((unsigned int)sub_00000001419C4BE0() > 256)
    {
        pLocal1->n40 = (short)(pLocal1->n40 | nArg2);
    }
}
