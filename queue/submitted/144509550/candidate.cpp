// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144509550;
struct Object_144509550_1;
struct Object_144509550_2;
struct Object_144509550_3;
struct Object_144509550_4;
struct Object_144509550
{
    long long _unk0x00[2];
};
struct Object_144509550_2
{
    long long _unk0x00[15];
};
struct Object_144509550_1
{
    char _unk0x00[0x10];
    Object_144509550_2 a10[1];
};
struct Object_144509550_3
{
    int n00;                            // 0x00
};
struct Object_144509550_4
{
    char _unk0x00[0xB21E8];
    int nB21E8;                         // 0xB21E8
    char _unk0xB21EC[0x198];
    int nB2384;                         // 0xB2384
};

extern char g_0000000148A4B040[];   // 0x0000000148A4B040
int sub_00000001445094E0(unsigned char);   // 0x00000001445094E0

// 0x0000000144509550
void sub_0000000144509550(Object_144509550_4* pArg1, Object_144509550_1* pArg2, int nArg3, unsigned char nArg4, char nArg5, int nArg6, unsigned char nArg7)
{
    void* pLocal1 = (Object_144509550*)g_0000000148A4B040 + (long long)nArg5;
    int nLocal2 = ((int*)pLocal1)[sub_00000001445094E0(nArg7)];
    Object_144509550_3* pLocal3 = (Object_144509550_3*)((int*)(&pArg2->a10[nArg4]) + nLocal2);
    if (nLocal2 == nArg6)
    {
        pLocal3->n00 -= pLocal3->n00 >> 4;
        return;
    }
    if (pArg1->nB2384 && nArg7 == 13 && nArg5 == 1 && nArg3 < 5)
    {
        pLocal3->n00 = pLocal3->n00 + 1 < 32 ? pLocal3->n00 + 1 : 32;
        return;
    }
    pLocal3->n00 = pLocal3->n00 + 1 < pArg1->nB21E8 * 64 ? pLocal3->n00 + 1 : pArg1->nB21E8 * 64;
}
