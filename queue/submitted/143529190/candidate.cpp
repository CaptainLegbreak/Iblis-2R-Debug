// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143529E60;
struct Object_143529190;
struct Object_143529190_1;
struct Object_143529190
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_143529190_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
};

void sub_0000000143529E60(Object_143529E60*, void*);   // 0x0000000143529E60
void sub_0000000143529EF0(int, int*, int, int, int*, int*);   // 0x0000000143529EF0
void sub_0000000143529FA0(int, int*, int, int, int*, int*);   // 0x0000000143529FA0
void sub_000000014352A040(int, void*, int, int, void*, void*);   // 0x000000014352A040
void sub_000000014352A110(int, void*, int, int, void*, void*);   // 0x000000014352A110
int sub_000000014352A1C0(int, int);   // 0x000000014352A1C0

namespace Sha1 {
// 0x0000000143529190
void Pump(void* pArg1, Object_143529190* pArg2)
{
    int nLocal1 = 0;
    int aLocal2[80];
    for (; nLocal1 < 16; ++nLocal1, pArg2 = (Object_143529190*)(&pArg2->n04))
    {
        sub_0000000143529E60((Object_143529E60*)(&aLocal2[nLocal1]), pArg2);
    }
    do
    {
        aLocal2[nLocal1] = sub_000000014352A1C0(aLocal2[nLocal1 - 3] ^ aLocal2[nLocal1 - 8] ^ aLocal2[nLocal1 - 14] ^ aLocal2[nLocal1 - 16], 1);
        ++nLocal1;
    } while (nLocal1 < 80);
    int nLocal3 = ((int*)pArg1)[0];
    int nLocal4 = ((int*)pArg1)[1];
    int nLocal5 = ((int*)pArg1)[2];
    Object_143529190_1 tLocal6;
    tLocal6.n00 = ((int*)pArg1)[3];
    tLocal6.n04 = ((int*)pArg1)[4];
    nLocal1 = 0;
    do
    {
        sub_0000000143529EF0(nLocal3, &nLocal4, nLocal5, tLocal6.n00, &tLocal6.n04, &aLocal2[nLocal1 + 0]);
        sub_0000000143529EF0(tLocal6.n04, &nLocal3, nLocal4, nLocal5, (int*)(&tLocal6), &aLocal2[nLocal1 + 1]);
        sub_0000000143529EF0(tLocal6.n00, &tLocal6.n04, nLocal3, nLocal4, &nLocal5, &aLocal2[nLocal1 + 2]);
        sub_0000000143529EF0(nLocal5, (int*)(&tLocal6), tLocal6.n04, nLocal3, &nLocal4, &aLocal2[nLocal1 + 3]);
        sub_0000000143529EF0(nLocal4, &nLocal5, tLocal6.n00, tLocal6.n04, &nLocal3, &aLocal2[nLocal1 + 4]);
        nLocal1 += 5;
    } while (nLocal1 < 20);
    do
    {
        sub_0000000143529FA0(nLocal3, &nLocal4, nLocal5, tLocal6.n00, &tLocal6.n04, &aLocal2[nLocal1 + 0]);
        sub_0000000143529FA0(tLocal6.n04, &nLocal3, nLocal4, nLocal5, (int*)(&tLocal6), &aLocal2[nLocal1 + 1]);
        sub_0000000143529FA0(tLocal6.n00, &tLocal6.n04, nLocal3, nLocal4, &nLocal5, &aLocal2[nLocal1 + 2]);
        sub_0000000143529FA0(nLocal5, (int*)(&tLocal6), tLocal6.n04, nLocal3, &nLocal4, &aLocal2[nLocal1 + 3]);
        sub_0000000143529FA0(nLocal4, &nLocal5, tLocal6.n00, tLocal6.n04, &nLocal3, &aLocal2[nLocal1 + 4]);
        nLocal1 += 5;
    } while (nLocal1 < 40);
    do
    {
        sub_000000014352A040(nLocal3, &nLocal4, nLocal5, tLocal6.n00, &tLocal6.n04, &aLocal2[nLocal1 + 0]);
        sub_000000014352A040(tLocal6.n04, &nLocal3, nLocal4, nLocal5, &tLocal6, &aLocal2[nLocal1 + 1]);
        sub_000000014352A040(tLocal6.n00, &tLocal6.n04, nLocal3, nLocal4, &nLocal5, &aLocal2[nLocal1 + 2]);
        sub_000000014352A040(nLocal5, &tLocal6, tLocal6.n04, nLocal3, &nLocal4, &aLocal2[nLocal1 + 3]);
        sub_000000014352A040(nLocal4, &nLocal5, tLocal6.n00, tLocal6.n04, &nLocal3, &aLocal2[nLocal1 + 4]);
        nLocal1 += 5;
    } while (nLocal1 < 60);
    do
    {
        sub_000000014352A110(nLocal3, &nLocal4, nLocal5, tLocal6.n00, &tLocal6.n04, &aLocal2[nLocal1 + 0]);
        sub_000000014352A110(tLocal6.n04, &nLocal3, nLocal4, nLocal5, &tLocal6, &aLocal2[nLocal1 + 1]);
        sub_000000014352A110(tLocal6.n00, &tLocal6.n04, nLocal3, nLocal4, &nLocal5, &aLocal2[nLocal1 + 2]);
        sub_000000014352A110(nLocal5, &tLocal6, tLocal6.n04, nLocal3, &nLocal4, &aLocal2[nLocal1 + 3]);
        sub_000000014352A110(nLocal4, &nLocal5, tLocal6.n00, tLocal6.n04, &nLocal3, &aLocal2[nLocal1 + 4]);
        nLocal1 += 5;
    } while (nLocal1 < 80);
    ((int*)pArg1)[0] += nLocal3;
    ((int*)pArg1)[1] += nLocal4;
    ((int*)pArg1)[2] += nLocal5;
    ((int*)pArg1)[3] += tLocal6.n00;
    ((int*)pArg1)[4] += tLocal6.n04;
}
}
