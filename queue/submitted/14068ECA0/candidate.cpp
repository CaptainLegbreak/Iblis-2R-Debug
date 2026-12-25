// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068ECA0;
struct Object_14068ECA0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

char sub_000000014068E160(void*, int);   // 0x000000014068E160
// iblis: differs its result is read at the size this caller uses
void* sub_0000000140690950(void*, int, unsigned int, unsigned int);   // 0x0000000140690950
// iblis: differs its result is read at the size this caller uses

// 0x000000014068ECA0
void sub_000000014068ECA0(void* pArg1, Object_14068ECA0* pArg2, int nArg3, int nArg4, int nArg5)
{
    int* pLocal1 = (int*)sub_0000000140690950(&pArg2->n18, nArg3, nArg4, nArg5);
    if (pLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < nArg4; ++nLocal2)
        {
            pLocal1[nLocal2] = sub_000000014068E160(pArg1, nArg3 + nLocal2);
        }
    }
}
