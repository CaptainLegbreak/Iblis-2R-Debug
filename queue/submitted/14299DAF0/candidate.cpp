// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298E070;
struct Object_14298E7D0;
struct Object_1429C2250;
struct Object_14299DAF0;
struct Object_14299DAF0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void sub_000000014298E070(Object_14298E070*, int);   // 0x000000014298E070
void sub_000000014298E7D0(Object_14298E7D0*, int);   // 0x000000014298E7D0
void* sub_00000001429C2250(Object_1429C2250*, int);   // 0x00000001429C2250
int sub_0000000142A0F960(unsigned char*, long long, void*, void*);   // 0x0000000142A0F960

// 0x000000014299DAF0
void sub_000000014299DAF0(Object_14299DAF0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    int nLocal2 = sub_0000000142A0F960(0, 0, pArg2, pArg3);
    if (nLocal2 <= 0)
    {
        pLocal1 = 0;
        return;
    }
    int nLocal3 = pArg1->n00 ? pArg1->n00 : 1;
    int nLocal4 = nLocal3 + nLocal2;
    if (nLocal3 + nLocal2 >= pArg1->n04)
    {
        int nLocal5 = pArg1->n04 << 1;
        void* pLocal6 = pArg1;
        sub_000000014298E070((Object_14298E070*)pLocal6, nLocal4 > nLocal5 ? nLocal4 : nLocal5);
    }
    void* pLocal7 = pArg1;
    sub_000000014298E7D0((Object_14298E7D0*)pLocal7, nLocal4);
    void* pLocal8 = pArg1;
    sub_0000000142A0F960((unsigned char*)sub_00000001429C2250((Object_1429C2250*)pLocal8, nLocal3 - 1), (long long)nLocal2 + 1, pArg2, pLocal1);
    pLocal1 = 0;
}
