// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14113DD30_2;
struct UNIT;
struct Object_14114B070;
struct Object_14114B070_1;
struct Object_14114B070_2;
struct Object_14114B070
{
    long long _unk0x00[2];
};
struct Object_14114B070_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14114B070_2
{
    void* _unk0x00[2];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void sub_000000014040E2D0(void*);   // 0x000000014040E2D0
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A41E30(UNIT*);   // 0x0000000140A41E30
void* sub_0000000140A49B30(void*, void*, void*);   // 0x0000000140A49B30
void* INVENTORY_GetCompositItem(void*, unsigned char);   // 0x0000000140A6CD30
int sub_0000000140AEF020(unsigned char);   // 0x0000000140AEF020
void* sub_000000014113DD30(void*, void*, Object_14113DD30_2*, unsigned char, unsigned char);   // 0x000000014113DD30
void sub_000000014114B280(void*, void*, void*, int, int);   // 0x000000014114B280
// iblis: differs the caller passes 4 bytes
void sub_000000014114B370(void*, void*, void*, int, int);   // 0x000000014114B370
// iblis: differs the caller passes 4 bytes
bool sub_00000001413841B0(void*);   // 0x00000001413841B0
void* sub_00000001413847B0(void*);   // 0x00000001413847B0

// 0x000000014114B070
void sub_000000014114B070(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    void* pLocal1 = sub_000000014054A2F0((UNIT*)pArg3, 0);
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = INVENTORY_GetCompositItem(pLocal1, nArg5);
    if (!pLocal2 && nArg5 != 1 && sub_0000000140AEF020(nArg5))
    {
        pLocal2 = INVENTORY_GetCompositItem(pLocal1, 1);
    }
    if (pLocal2 && !ITEMSDataTestFlagsDebug((UNIT*)pLocal2, 256, 0x24A6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp") && !ITEMSDataTestFlagsDebug((UNIT*)pLocal2, 0x4000, 0x24A6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"))
    {
        if (sub_0000000140A41E30((UNIT*)pLocal2) == 0x2074696C)
        {
            return;
        }
        int nLocal3 = 0;
        int nLocal4 = 0;
        Object_14114B070 tLocal5;
        sub_0000000140A49B30(&tLocal5, pArg3, pLocal2);
        if (sub_00000001413841B0(&tLocal5))
        {
            nLocal3 = ((Object_14114B070_1*)sub_00000001413847B0(&tLocal5))->n00;
            nLocal4 = ((Object_14114B070_1*)sub_00000001413847B0(&tLocal5))->n04;
        }
        sub_000000014040E2D0(&tLocal5);
        if (nArg5 == 1)
        {
            sub_000000014114B370(pArg1, pArg2, pArg4, nLocal3, nLocal4);
            return;
        }
        Object_14114B070_2 tLocal6;
        sub_000000014114B280(pArg1, sub_000000014113DD30(pArg1, &tLocal6, (Object_14113DD30_2*)pLocal2, 1, 0), pArg4, nLocal3, nLocal4);
        ((SharedRef_140679190*)(&tLocal6))->SharedRef_140679190::~SharedRef_140679190();
    }
}
