// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A0A230_1;
struct Object_140A0B3B0;
struct Object_140A0B3B0_1;
struct Object_140A0B3B0_2;
struct Object_140A0B3B0_3;
struct Object_140A0B3B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x20];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
};
struct Object_140A0B3B0_1
{
    int _unk0x00[3];
};
struct Object_140A0B3B0_2
{
    int _unk0x00[3];
};
struct Object_140A0B3B0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern Object_140A0A230_1 g_000000014999D290[];   // 0x000000014999D290
extern Object_140A0A230_1 g_000000014999D330[];   // 0x000000014999D330

// 0x0000000140A0B3B0
void sub_0000000140A0B3B0(Object_140A0B3B0* pArg1)
{
    Object_140A0B3B0_3* pLocal1;
    if (!pArg1->n34)
    {
        pLocal1 = (Object_140A0B3B0_3*)((Object_140A0B3B0_1*)g_000000014999D290 + pArg1->n00);
    }
    else
    {
        pLocal1 = (Object_140A0B3B0_3*)((Object_140A0B3B0_2*)g_000000014999D330 + pArg1->n00);
    }
    pArg1->n04 = pLocal1->n04;
    pArg1->f08 = (float)(pLocal1->n00 * pArg1->n2C);
}
