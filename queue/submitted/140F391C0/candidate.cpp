// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140F391C0;
struct Object_140F391C0_1;
struct Object_140F391C0_2;
struct Object_140F391C0
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                  // 0x20
};
struct Object_140F391C0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140F391C0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1B];
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
};

int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30

// 0x0000000140F391C0
void ACT3Q3_Callback09_PlayerDroppedWithQuestItem(void* pArg1, Object_140F391C0_1* pArg2)
{
    Object_140F391C0* pLocal1 = (Object_140F391C0*)pArg1;
    Object_140F391C0_2* pLocal2 = (Object_140F391C0_2*)(&pLocal1->n20);
    if (sub_0000000140A41D30((UNIT*)pArg2->p10) == 0x20333367)
    {
        --pLocal2->n1C;
        if (!pLocal2->n1C && pLocal2->n00 && pLocal1->n11 && pLocal1->n14 < 5)
        {
            pLocal2->n20 = 1;
        }
    }
}
