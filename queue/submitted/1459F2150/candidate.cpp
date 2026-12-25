// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459F2150;
struct Object_1459F2150_1;
struct Object_1459F2150
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1459F2150_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
};

int sub_0000000144F071D0(void*);   // 0x0000000144F071D0
int sub_00000001459F29E0(int, int);   // 0x00000001459F29E0
void sub_00000001459F2A00(int, int*, int, int, int*, int*);   // 0x00000001459F2A00
void sub_00000001459F2AD0(int, void*, int, int, void*, void*);   // 0x00000001459F2AD0
void sub_00000001459F2B90(int, void*, int, int, void*, void*);   // 0x00000001459F2B90
void sub_00000001459F2C70(int, void*, int, int, void*, void*);   // 0x00000001459F2C70

// 0x00000001459F2150
void sub_00000001459F2150(void* pArg1, Object_1459F2150* pArg2, unsigned long long nArg3)
{
    for (; nArg3 > 0; --nArg3)
    {
        int nLocal1 = 0;
        int aLocal2[80];
        for (; nLocal1 < 16; ++nLocal1, pArg2 = (Object_1459F2150*)(&pArg2->n04))
        {
            aLocal2[nLocal1] = sub_0000000144F071D0(pArg2);
        }
        do
        {
            aLocal2[nLocal1] = sub_00000001459F29E0(aLocal2[nLocal1 - 3] ^ aLocal2[nLocal1 - 8] ^ aLocal2[nLocal1 - 14] ^ aLocal2[nLocal1 - 16], 1);
            ++nLocal1;
        } while (nLocal1 < 80);
        int nLocal3 = ((int*)pArg1)[0];
        int nLocal4 = ((int*)pArg1)[1];
        int nLocal5 = ((int*)pArg1)[2];
        Object_1459F2150_1 tLocal6;
        tLocal6.n00 = ((int*)pArg1)[3];
        tLocal6.n04 = ((int*)pArg1)[4];
        nLocal1 = 0;
        do
        {
            sub_00000001459F2A00(nLocal3, &nLocal4, nLocal5, tLocal6.n00, &tLocal6.n04, &aLocal2[nLocal1 + 0]);
            sub_00000001459F2A00(tLocal6.n04, &nLocal3, nLocal4, nLocal5, (int*)(&tLocal6), &aLocal2[nLocal1 + 1]);
            sub_00000001459F2A00(tLocal6.n00, &tLocal6.n04, nLocal3, nLocal4, &nLocal5, &aLocal2[nLocal1 + 2]);
            sub_00000001459F2A00(nLocal5, (int*)(&tLocal6), tLocal6.n04, nLocal3, &nLocal4, &aLocal2[nLocal1 + 3]);
            sub_00000001459F2A00(nLocal4, &nLocal5, tLocal6.n00, tLocal6.n04, &nLocal3, &aLocal2[nLocal1 + 4]);
            nLocal1 += 5;
        } while (nLocal1 < 20);
        do
        {
            sub_00000001459F2AD0(nLocal3, &nLocal4, nLocal5, tLocal6.n00, &tLocal6.n04, &aLocal2[nLocal1 + 0]);
            sub_00000001459F2AD0(tLocal6.n04, &nLocal3, nLocal4, nLocal5, &tLocal6, &aLocal2[nLocal1 + 1]);
            sub_00000001459F2AD0(tLocal6.n00, &tLocal6.n04, nLocal3, nLocal4, &nLocal5, &aLocal2[nLocal1 + 2]);
            sub_00000001459F2AD0(nLocal5, &tLocal6, tLocal6.n04, nLocal3, &nLocal4, &aLocal2[nLocal1 + 3]);
            sub_00000001459F2AD0(nLocal4, &nLocal5, tLocal6.n00, tLocal6.n04, &nLocal3, &aLocal2[nLocal1 + 4]);
            nLocal1 += 5;
        } while (nLocal1 < 40);
        do
        {
            sub_00000001459F2B90(nLocal3, &nLocal4, nLocal5, tLocal6.n00, &tLocal6.n04, &aLocal2[nLocal1 + 0]);
            sub_00000001459F2B90(tLocal6.n04, &nLocal3, nLocal4, nLocal5, &tLocal6, &aLocal2[nLocal1 + 1]);
            sub_00000001459F2B90(tLocal6.n00, &tLocal6.n04, nLocal3, nLocal4, &nLocal5, &aLocal2[nLocal1 + 2]);
            sub_00000001459F2B90(nLocal5, &tLocal6, tLocal6.n04, nLocal3, &nLocal4, &aLocal2[nLocal1 + 3]);
            sub_00000001459F2B90(nLocal4, &nLocal5, tLocal6.n00, tLocal6.n04, &nLocal3, &aLocal2[nLocal1 + 4]);
            nLocal1 += 5;
        } while (nLocal1 < 60);
        do
        {
            sub_00000001459F2C70(nLocal3, &nLocal4, nLocal5, tLocal6.n00, &tLocal6.n04, &aLocal2[nLocal1 + 0]);
            sub_00000001459F2C70(tLocal6.n04, &nLocal3, nLocal4, nLocal5, &tLocal6, &aLocal2[nLocal1 + 1]);
            sub_00000001459F2C70(tLocal6.n00, &tLocal6.n04, nLocal3, nLocal4, &nLocal5, &aLocal2[nLocal1 + 2]);
            sub_00000001459F2C70(nLocal5, &tLocal6, tLocal6.n04, nLocal3, &nLocal4, &aLocal2[nLocal1 + 3]);
            sub_00000001459F2C70(nLocal4, &nLocal5, tLocal6.n00, tLocal6.n04, &nLocal3, &aLocal2[nLocal1 + 4]);
            nLocal1 += 5;
        } while (nLocal1 < 80);
        ((int*)pArg1)[0] += nLocal3;
        ((int*)pArg1)[1] += nLocal4;
        ((int*)pArg1)[2] += nLocal5;
        ((int*)pArg1)[3] += tLocal6.n00;
        ((int*)pArg1)[4] += tLocal6.n04;
    }
}
