// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144F173D0;
struct Object_144F173D0_1;
struct Object_144F173D0_2;
struct Object_144F173D0
{
    int n00;                            // 0x00
};
struct Object_144F173D0_1
{
    int n00;                            // 0x00
};
struct Object_144F173D0_2
{
    int n00;                            // 0x00
};

int sub_0000000144F17600(int, int);   // 0x0000000144F17600

// 0x0000000144F173D0
void sub_0000000144F173D0(int nArg1, Object_144F173D0_1* b, int nArg3, int d, Object_144F173D0* e, Object_144F173D0_2* w)
{
    e->n00 += sub_0000000144F17600(nArg1, 5) + (b->n00 & nArg3 | b->n00 & d | nArg3 & d) + 0x8F1BBCDC + w->n00;
    b->n00 = sub_0000000144F17600(b->n00, 30);
    w->n00 = 0;
}
