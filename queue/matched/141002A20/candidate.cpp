// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141002DC0;
struct Object_141002A20;
struct Object_141002A20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void sub_0000000141002DC0(int, int, int, int, Object_141002DC0*, int);   // 0x0000000141002DC0

// 0x0000000141002A20
void sub_0000000141002A20(Object_141002A20* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6)
{
    if (!nArg2)
    {
        return;
    }
    --nArg2;
    struct S_tM4 { int m0; int m1; int m2; int m3; } tM4;
    tM4.m0 = pArg1->n00 - nArg2;
    tM4.m1 = pArg1->n04 - nArg2;
    tM4.m2 = pArg1->n00 + nArg2 + 1;
    tM4.m3 = pArg1->n04 + nArg2 + 1;
    float aLocal5[] = { (float)nArg3 / 255.0f, (float)nArg4 / 255.0f, (float)nArg5 / 255.0f, (float)nArg6 / 255.0f };
    sub_0000000141002DC0(tM4.m0, tM4.m1, tM4.m2, tM4.m3, (Object_141002DC0*)aLocal5, 1);
}
