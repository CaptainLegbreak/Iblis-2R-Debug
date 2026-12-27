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
void sub_000000014352A040(int nArg1, Object_14352A040_1* b, int c, int d, Object_14352A040* e, Object_14352A040_2* w)
{
    e->n00 = sub_000000014352A1C0(nArg1, 5) + (b->n00 & c | b->n00 & d | c & d) + w->n00 + 0x8F1BBCDC + e->n00;
    b->n00 = sub_000000014352A1C0(b->n00, 30);
    w->n00 = 0;
}
