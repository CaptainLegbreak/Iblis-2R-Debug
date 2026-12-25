// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B941B0;
struct Object_143BA9BF0;
struct Object_143BA9BF0_1;
struct Object_143BA9BF0_2;
struct Object_143BA9BF0_3;
struct Object_143BA9BF0_4;
struct Object_143BA9BF0
{
    Object_143BA9BF0_2* p00;            // 0x00
};
struct Object_143BA9BF0_1
{
    int n00;                            // 0x00
};
struct Object_143BA9BF0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143BA9BF0_3
{
    int n00;                            // 0x00
};
struct Object_143BA9BF0_4
{
    int n00;                            // 0x00
};

void sub_0000000143B941B0(Object_143B941B0*);   // 0x0000000143B941B0
int sub_0000000143BA8CE0(void*, int, int);   // 0x0000000143BA8CE0

// 0x0000000143BA9BF0
int sub_0000000143BA9BF0(Object_143BA9BF0* pArg1, Object_143BA9BF0_1* pArg2, Object_143BA9BF0_3* pArg3, Object_143BA9BF0_4* pArg4)
{
    if (!sub_0000000143BA8CE0(pArg1, 2, 0))
    {
        sub_0000000143B941B0((Object_143B941B0*)pArg1->p00);
        return 0;
    }
    if (pArg2)
    {
        pArg2->n00 = pArg1->p00->n00;
    }
    if (pArg3)
    {
        pArg3->n00 = pArg1->p00->n04;
    }
    if (pArg4)
    {
        pArg4->n00 = pArg1->p00->n08;
    }
    return 1;
}
