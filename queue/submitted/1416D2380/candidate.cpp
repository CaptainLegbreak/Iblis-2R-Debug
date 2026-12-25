// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416D62F0_1;
struct Object_1416D2380;
struct Object_1416D2380_1;
struct Object_1416D2380_2;
struct Object_1416D2380
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x4];
    int n48;                            // 0x48
};
struct Object_1416D2380_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1416D2380_2
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};

extern char g_0000000149A20BA0[];   // 0x0000000149A20BA0
// iblis: differs only its bytes are used here
int sub_00000001416D2EF0();   // 0x00000001416D2EF0
void sub_00000001416D62F0(void*, void*, Object_1416D62F0_1*, float, void*);   // 0x00000001416D62F0
int sub_00000001416EB060(void*);   // 0x00000001416EB060

// 0x00000001416D2380
int sub_00000001416D2380(void* pArg1, void* pArg2, float fArg3)
{
    if (sub_00000001416D2EF0())
    {
        Object_1416D2380* pLocal1 = (Object_1416D2380*)pArg2;
        if (!pLocal1)
        {
            pLocal1 = (Object_1416D2380*)g_0000000149A20BA0;
            pLocal1->n3C = 0;
            pLocal1->n40 = -1;
            pLocal1->n48 = 0;
            pLocal1->n38 = 0;
        }
        Object_1416D2380_1 tLocal2;
        tLocal2.n00 = 0x7FFFFFFF;
        tLocal2.n04 = 0x7FFFFFFF;
        Object_1416D2380_2 tLocal3;
        sub_00000001416D62F0(pArg1, pLocal1, (Object_1416D62F0_1*)(&tLocal3), fArg3, &tLocal2);
        return tLocal3.n00;
    }
    else
    {
        return sub_00000001416EB060(pArg1);
    }
}
