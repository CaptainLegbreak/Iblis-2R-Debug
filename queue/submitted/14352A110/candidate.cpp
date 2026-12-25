// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14352A110;
struct Object_14352A110_1;
struct Object_14352A110_2;
struct Object_14352A110
{
    int n00;                            // 0x00
};
struct Object_14352A110_1
{
    int n00;                            // 0x00
};
struct Object_14352A110_2
{
    int n00;                            // 0x00
};

int sub_000000014352A1C0(int, int);   // 0x000000014352A1C0

// 0x000000014352A110
void sub_000000014352A110(int nArg1, Object_14352A110_1* pArg2, int nArg3, int nArg4, Object_14352A110* pArg5, Object_14352A110_2* pArg6)
{
    pArg5->n00 = sub_000000014352A1C0(nArg1, 5) + (pArg2->n00 ^ nArg3 ^ nArg4) + pArg6->n00 + 0xCA62C1D6 + pArg5->n00;
    pArg2->n00 = sub_000000014352A1C0(pArg2->n00, 30);
    pArg6->n00 = 0;
}
