// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14352A040;
struct Object_14352A040_1;
struct Object_14352A040_2;
struct Object_14352A040
{
    int n00;                            // 0x00
};
struct Object_14352A040_1
{
    int n00;                            // 0x00
};
struct Object_14352A040_2
{
    int n00;                            // 0x00
};

int sub_000000014352A1C0(int, int);   // 0x000000014352A1C0

// 0x000000014352A040
void sub_000000014352A040(int nArg1, Object_14352A040_1* pArg2, int nArg3, int nArg4, Object_14352A040* pArg5, Object_14352A040_2* pArg6)
{
    pArg5->n00 = sub_000000014352A1C0(nArg1, 5) + (pArg2->n00 & nArg3 | pArg2->n00 & nArg4 | nArg3 & nArg4) + pArg6->n00 + 0x8F1BBCDC + pArg5->n00;
    pArg2->n00 = sub_000000014352A1C0(pArg2->n00, 30);
    pArg6->n00 = 0;
}
