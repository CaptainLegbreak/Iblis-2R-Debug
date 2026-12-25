// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CDB90;
struct Object_1434CDB90
{
    char _unk0x00[0x10];
    unsigned char a10[1];
};

void* sub_00000001434536F0();   // 0x00000001434536F0

// 0x00000001434CDB90
void sub_00000001434CDB90(Object_1434CDB90* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        pArg2 = sub_00000001434536F0();
    }
    int nLocal1 = 0;
    char nLocal2;
    for (; nLocal1 < 4 && (nLocal2 = (char)((unsigned char*)pArg2)[nLocal1], nLocal2) && nLocal2 != 45 && nLocal2 != 95; ++nLocal1)
    {
        pArg1->a10[nLocal1] = (unsigned char)nLocal2;
    }
    if (nLocal1 <= 3)
    {
        pArg1->a10[nLocal1] = 0;
        return;
    }
    pArg1->a10[0] = 0;
}
