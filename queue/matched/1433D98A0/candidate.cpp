// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DDD10;
struct Object_1433DDD10
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
};

void* sub_00000001433DDC10(void*);   // 0x00000001433DDC10
int sub_00000001433DDD10(Object_1433DDD10*);   // 0x00000001433DDD10
void sub_00000001433DE310(void*, int);   // 0x00000001433DE310

// 0x00000001433D98A0
void sub_00000001433D98A0(Object_1433DDD10* pArg1, int nArg2)
{
    if (pArg1->n08 & 0x10 && nArg2 >= -1)
    {
        int nLocal1 = sub_00000001433DDD10(pArg1);
        if (nArg2 == -1)
        {
            unsigned short* pLocal2 = (unsigned short*)sub_00000001433DDC10(pArg1);
            unsigned short* pLocal3 = pLocal2;
            unsigned short* pLocal4 = &pLocal2[nLocal1];
            while (pLocal3 < pLocal4 && *pLocal3)
            {
                ++pLocal3;
            }
            nArg2 = (int)(pLocal3 - pLocal2);
        }
        else if (nArg2 > nLocal1)
            nArg2 = nLocal1;
        sub_00000001433DE310(pArg1, nArg2);
        pArg1->n08 &= -17;
    }
}
