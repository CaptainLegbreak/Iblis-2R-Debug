// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434537E0;
struct Object_14534F1F0;
struct Object_14534F1F0_1;
struct Object_14534F1F0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
};
struct Object_14534F1F0_1
{
    int n00;                            // 0x00
};

int sub_0000000143406590(unsigned char*, int, int, int*);   // 0x0000000143406590
int sub_00000001434537E0(Object_1434537E0*, void*, int, int*);   // 0x00000001434537E0
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
int sub_0000000145349820(int, int);   // 0x0000000145349820
unsigned char sub_000000014534E520(void*, int);   // 0x000000014534E520

// 0x000000014534F1F0
int sub_000000014534F1F0(void* pArg1, void* pArg2, int nArg3, char nArg4, Object_14534F1F0_1* pArg5)
{
    Object_14534F1F0 tLocal1;
    tLocal1.n00 = 0;
    int nLocal2 = 0;
    if (pArg5->n00 > 0)
    {
        return 0;
    }
    int nLocal3 = sub_00000001434537E0((Object_1434537E0*)pArg1, &tLocal1.n04, 6, (int*)(&tLocal1));
    if (tLocal1.n00 > 0 || tLocal1.n00 == -124)
    {
        if (nArg4)
        {
            pArg5->n00 = 1;
        }
        return 0;
    }
    if (nLocal3 > 0)
    {
        if (!(char)sub_000000014534E520(&tLocal1.n04, nLocal3))
        {
            if (nArg4)
            {
                pArg5->n00 = 1;
            }
            return 0;
        }
        else
        {
            if (nLocal2 < nArg3)
            {
                ((unsigned char*)pArg2)[nLocal2] = 45;
            }
            ++nLocal2;
            if (nLocal2 < nArg3)
            {
                sub_000000014533D970(&tLocal1.n04, (void*)1);
                memcpy(&((char*)pArg2)[nLocal2], &tLocal1.n04, (long long)sub_0000000145349820(nLocal3, nArg3 - nLocal2));
            }
            nLocal2 += nLocal3;
        }
    }
    sub_0000000143406590((unsigned char*)pArg2, nArg3, nLocal2, (int*)pArg5);
    return nLocal2;
}
