// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B858B0;
struct Object_142B858B0_1;
struct Object_142B858B0
{
    char _unk0x00[0x224E0];
    unsigned char n224E0;               // 0x224E0
};
struct Object_142B858B0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};

void* sub_0000000142CC6940(void*);   // 0x0000000142CC6940

// 0x0000000142B858B0
void sub_0000000142B858B0(Object_142B858B0* pArg1, int nArg2)
{
    Object_142B858B0_1* pLocal1 = (Object_142B858B0_1*)sub_0000000142CC6940(&pArg1->n224E0);
    switch (nArg2)
    {
    case 2:
        pLocal1->n00 = 0;
        pLocal1->n08 = 0;
        break;
    case 3:
        pLocal1->n00 = 3;
        pLocal1->n08 = 3;
        break;
    case 4:
    default:
        pLocal1->n00 = 4;
        pLocal1->n08 = 3;
    }
}
