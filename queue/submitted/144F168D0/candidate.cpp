// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F168D0;
struct Object_144F168D0_1;
struct Object_144F168D0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_144F168D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
};

void sub_0000000144F17240(int, int*, int, int, int*, int*);   // 0x0000000144F17240
void sub_0000000144F17310(int, int*, int, int, int*, int*);   // 0x0000000144F17310
void sub_0000000144F173D0(int, void*, int, int, void*, void*);   // 0x0000000144F173D0
void sub_0000000144F174B0(int, void*, int, int, void*, void*);   // 0x0000000144F174B0
int sub_0000000144F17570(int);   // 0x0000000144F17570
int sub_0000000144F17600(int, int);   // 0x0000000144F17600

// 0x0000000144F168D0
void sub_0000000144F168D0(void* pArg1, Object_144F168D0* pArg2)
{
    int nLocal1 = 0;
    int aLocal2[80];
    for (; nLocal1 < 16; ++nLocal1, pArg2 = (Object_144F168D0*)(&pArg2->n04))
    {
        aLocal2[nLocal1] = sub_0000000144F17570(pArg2->n00);
    }
    do
    {
        aLocal2[nLocal1] = sub_0000000144F17600(aLocal2[nLocal1 - 3] ^ aLocal2[nLocal1 - 8] ^ aLocal2[nLocal1 - 14] ^ aLocal2[nLocal1 - 16], 1);
        ++nLocal1;
    } while (nLocal1 < 80);
    int nLocal3 = ((int*)pArg1)[0];
    int nLocal4 = ((int*)pArg1)[1];
    int nLocal5 = ((int*)pArg1)[2];
    Object_144F168D0_1 tLocal6;
    tLocal6.n00 = ((int*)pArg1)[3];
    tLocal6.n04 = ((int*)pArg1)[4];
    nLocal1 = 0;
    do
    {
        sub_0000000144F17240(nLocal3, &nLocal4, nLocal5, tLocal6.n00, &tLocal6.n04, &aLocal2[nLocal1 + 0]);
        sub_0000000144F17240(tLocal6.n04, &nLocal3, nLocal4, nLocal5, (int*)(&tLocal6), &aLocal2[nLocal1 + 1]);
        sub_0000000144F17240(tLocal6.n00, &tLocal6.n04, nLocal3, nLocal4, &nLocal5, &aLocal2[nLocal1 + 2]);
        sub_0000000144F17240(nLocal5, (int*)(&tLocal6), tLocal6.n04, nLocal3, &nLocal4, &aLocal2[nLocal1 + 3]);
        sub_0000000144F17240(nLocal4, &nLocal5, tLocal6.n00, tLocal6.n04, &nLocal3, &aLocal2[nLocal1 + 4]);
        nLocal1 += 5;
    } while (nLocal1 < 20);
    do
    {
        sub_0000000144F17310(nLocal3, &nLocal4, nLocal5, tLocal6.n00, &tLocal6.n04, &aLocal2[nLocal1 + 0]);
        sub_0000000144F17310(tLocal6.n04, &nLocal3, nLocal4, nLocal5, (int*)(&tLocal6), &aLocal2[nLocal1 + 1]);
        sub_0000000144F17310(tLocal6.n00, &tLocal6.n04, nLocal3, nLocal4, &nLocal5, &aLocal2[nLocal1 + 2]);
        sub_0000000144F17310(nLocal5, (int*)(&tLocal6), tLocal6.n04, nLocal3, &nLocal4, &aLocal2[nLocal1 + 3]);
        sub_0000000144F17310(nLocal4, &nLocal5, tLocal6.n00, tLocal6.n04, &nLocal3, &aLocal2[nLocal1 + 4]);
        nLocal1 += 5;
    } while (nLocal1 < 40);
    do
    {
        sub_0000000144F173D0(nLocal3, &nLocal4, nLocal5, tLocal6.n00, &tLocal6.n04, &aLocal2[nLocal1 + 0]);
        sub_0000000144F173D0(tLocal6.n04, &nLocal3, nLocal4, nLocal5, &tLocal6, &aLocal2[nLocal1 + 1]);
        sub_0000000144F173D0(tLocal6.n00, &tLocal6.n04, nLocal3, nLocal4, &nLocal5, &aLocal2[nLocal1 + 2]);
        sub_0000000144F173D0(nLocal5, &tLocal6, tLocal6.n04, nLocal3, &nLocal4, &aLocal2[nLocal1 + 3]);
        sub_0000000144F173D0(nLocal4, &nLocal5, tLocal6.n00, tLocal6.n04, &nLocal3, &aLocal2[nLocal1 + 4]);
        nLocal1 += 5;
    } while (nLocal1 < 60);
    do
    {
        sub_0000000144F174B0(nLocal3, &nLocal4, nLocal5, tLocal6.n00, &tLocal6.n04, &aLocal2[nLocal1 + 0]);
        sub_0000000144F174B0(tLocal6.n04, &nLocal3, nLocal4, nLocal5, &tLocal6, &aLocal2[nLocal1 + 1]);
        sub_0000000144F174B0(tLocal6.n00, &tLocal6.n04, nLocal3, nLocal4, &nLocal5, &aLocal2[nLocal1 + 2]);
        sub_0000000144F174B0(nLocal5, &tLocal6, tLocal6.n04, nLocal3, &nLocal4, &aLocal2[nLocal1 + 3]);
        sub_0000000144F174B0(nLocal4, &nLocal5, tLocal6.n00, tLocal6.n04, &nLocal3, &aLocal2[nLocal1 + 4]);
        nLocal1 += 5;
    } while (nLocal1 < 80);
    ((int*)pArg1)[0] += nLocal3;
    ((int*)pArg1)[1] += nLocal4;
    ((int*)pArg1)[2] += nLocal5;
    ((int*)pArg1)[3] += tLocal6.n00;
    ((int*)pArg1)[4] += tLocal6.n04;
}
