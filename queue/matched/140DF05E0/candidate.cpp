// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140DF05E0;
struct Object_140DF05E0_1;
struct Object_140DF05E0
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    Object_140DF05E0_1* p170;           // 0x170
};
struct Object_140DF05E0_1
{
    void* p00;                          // 0x00
};

void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0

// 0x0000000140DF05E0
void SUNITMSG_AppendUnitMessage(void* pArg1, void* pArg2)
{
    Object_140DF05E0* pLocal1 = (Object_140DF05E0*)pArg1;
    if (!pLocal1->p168)
    {
        pLocal1->p168 = pArg2;
    }
    if (pLocal1->p170)
    {
        pLocal1->p170->p00 = pArg2;
    }
    pLocal1->p170 = (Object_140DF05E0_1*)pArg2;
    sub_0000000140A81DE0((UNIT*)pArg1);
}
