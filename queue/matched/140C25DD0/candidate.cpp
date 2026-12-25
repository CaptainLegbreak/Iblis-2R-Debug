// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140C25DD0;
struct Object_140C25DD0
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int sub_0000000140ADBBB0(UNIT*);   // 0x0000000140ADBBB0

// 0x0000000140C25DD0
void sub_0000000140C25DD0(void* pArg1, void* pArg2, Object_140C25DD0* pArg3)
{
    if (!sub_0000000140ADBBB0((UNIT*)pArg2))
    {
        return;
    }
    int nLocal1 = sub_0000000140912590(pArg1, 121, 0);
    if (nLocal1 <= 0)
    {
        return;
    }
    pArg3->n1C += nLocal1;
}
