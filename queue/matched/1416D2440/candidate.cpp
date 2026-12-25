// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416D62F0_1;
struct Object_1416D2440;
struct Object_1416D2440_1;
struct Object_1416D2440_2;
struct Object_1416D2440
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x4];
    int n48;                            // 0x48
};
struct Object_1416D2440_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1416D2440_2
{
    int n00;                            // 0x00
    int _unk0x04;
};

extern char g_0000000149A20BA0[];   // 0x0000000149A20BA0
// iblis: differs only its bytes are used here
float GetScale_14019F160();   // 0x000000014158F060
int sub_00000001416D2EF0();   // 0x00000001416D2EF0
void sub_00000001416D62F0(void*, void*, Object_1416D62F0_1*, float, void*);   // 0x00000001416D62F0
void* sub_00000001416EB0A0(unsigned long long, unsigned long long, int);   // 0x00000001416EB0A0

// 0x00000001416D2440
void* sub_00000001416D2440(void* pArg1, unsigned long long nArg2, int nArg3, void* pArg4)
{
    if (sub_00000001416D2EF0())
    {
        Object_1416D2440* pLocal1 = (Object_1416D2440*)pArg4;
        if (!pLocal1)
        {
            pLocal1 = (Object_1416D2440*)g_0000000149A20BA0;
            pLocal1->n3C = 0;
            pLocal1->n48 = nArg3;
            pLocal1->n38 = 0;
        }
        int nLocal2 = pLocal1->n40;
        pLocal1->n40 = *(int*)&nArg2;
        Object_1416D2440_1 tLocal3;
        tLocal3.n00 = 0x7FFFFFFF;
        tLocal3.n04 = 0x7FFFFFFF;
        Object_1416D2440_2 tLocal4;
        sub_00000001416D62F0(pArg1, pLocal1, (Object_1416D62F0_1*)(&tLocal4), GetScale_14019F160(), &tLocal3);
        pLocal1->n40 = nLocal2;
        return (void*)(unsigned int)tLocal4.n00;
    }
    else
    {
        return sub_00000001416EB0A0((unsigned long long)pArg1, nArg2, nArg3);
    }
}
