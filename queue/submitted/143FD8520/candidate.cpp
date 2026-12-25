// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FD8520;
struct Object_143FD8520_1;
struct Object_143FD8520_1
{
    int n00;                            // 0x00
    float f04;                          // 0x04
};
struct Object_143FD8520
{
    char _unk0x00[0x1E0];
    Object_143FD8520_1 a1E0[8];
    int n220;                           // 0x220
};


// 0x0000000143FD8520
float sub_0000000143FD8520(Object_143FD8520* pArg1, int nArg2)
{
    float fLocal1 = 1.0f;
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n220; ++nLocal2)
    {
        if (pArg1->a1E0[nLocal2].n00 == nArg2)
        {
            fLocal1 = pArg1->a1E0[nLocal2].f04;
            break;
        }
    }
    return fLocal1;
}
