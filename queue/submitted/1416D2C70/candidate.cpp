// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416D6160;
struct Object_1416D2C70;
struct Object_1416D2C70_1;
struct Object_1416D2C70
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1416D2C70_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern char g_0000000149A20BA0[];   // 0x0000000149A20BA0
// iblis: differs only its bytes are used here
int sub_00000001416D2EF0();   // 0x00000001416D2EF0
void sub_00000001416D6160(int, int, Object_1416D6160*);   // 0x00000001416D6160
int sub_00000001416EC600();   // 0x00000001416EC600

// 0x00000001416D2C70
int sub_00000001416D2C70(void* pArg1)
{
    if (sub_00000001416D2EF0())
    {
        Object_1416D2C70_1* pLocal2 = (Object_1416D2C70_1*)pArg1;
        if (!pLocal2)
        {
            pLocal2 = (Object_1416D2C70_1*)g_0000000149A20BA0;
        }
        Object_1416D2C70 tLocal1;
        sub_00000001416D6160(pLocal2->n00, pLocal2->n04, (Object_1416D6160*)(&tLocal1));
        return tLocal1.n08;
    }
    else
    {
        return sub_00000001416EC600();
    }
}
