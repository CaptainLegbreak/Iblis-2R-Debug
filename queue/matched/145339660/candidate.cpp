// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145339660;
struct Object_145339660_1;
struct Object_145339660_2;
struct Object_145339660_3;
struct Object_145339660
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_145339660_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145339660_2
{
    Object_145339660_1* p00;            // 0x00
};
struct Object_145339660_3
{
    unsigned char n00;                  // 0x00
};

void sub_00000001453379B0(void*);   // 0x00000001453379B0
void* sub_0000000145339EF0(int, void*, void*, int, void*);   // 0x0000000145339EF0
int sub_000000014533A1A0(void*, int, int, void*, void*, void*);   // 0x000000014533A1A0
int sub_000000014533A6F0(void*, void*);   // 0x000000014533A6F0
void sub_000000014533B8E0(void*, void*, void*, void*);   // 0x000000014533B8E0
void sub_000000014533CF40(int, void*);   // 0x000000014533CF40

// 0x0000000145339660
int sub_0000000145339660(Object_145339660_2* pArg1, int nArg2, int nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6, int nArg7, void* pArg8, void* pArg9)
{
    unsigned char aLocal1[2];
    *(unsigned short*)((char*)&aLocal1 + 0) = nArg5;
    unsigned char aLocal2[2];
    *(unsigned short*)((char*)&aLocal2 + 0) = nArg6;
    int nLocal3 = sub_000000014533A1A0(pArg1, nArg2, 14, (void*)sub_000000014533B8E0, pArg8, pArg9);
    if (nLocal3)
    {
        return nLocal3;
    }
    Object_145339660* pLocal4 = (Object_145339660*)4;
    pLocal4 = (Object_145339660*)(&pLocal4->n04);
    pLocal4 = (Object_145339660*)(&pLocal4->n04);
    pLocal4 = (Object_145339660*)(&pLocal4->n02);
    pLocal4 = (Object_145339660*)(&pLocal4->n02);
    pLocal4 = (Object_145339660*)(&pLocal4->n04);
    unsigned long long nLocal6;
    void* pLocal5 = sub_0000000145339EF0(14, &pLocal4, &nLocal6, pArg1->p00->p08 != 0, pArg1->p00);
    if (!pLocal5)
    {
        sub_00000001453379B0(pArg1->p00);
        pArg1->p00 = 0;
        return -0x10003;
    }
    sub_000000014533CF40(nArg2, &nLocal6);
    sub_000000014533CF40(nArg3, &nLocal6);
    sub_000000014533CF40(nArg4, &nLocal6);
    ((Object_145339660_3*)nLocal6)->n00 = aLocal1[0];
    ++nLocal6;
    ((Object_145339660_3*)nLocal6)->n00 = aLocal1[1];
    ++nLocal6;
    ((Object_145339660_3*)nLocal6)->n00 = aLocal2[0];
    ++nLocal6;
    ((Object_145339660_3*)nLocal6)->n00 = aLocal2[1];
    ++nLocal6;
    sub_000000014533CF40(nArg7, &nLocal6);
    nLocal3 = sub_000000014533A6F0(pLocal5, pArg1->p00);
    if (nLocal3)
    {
        sub_00000001453379B0(pArg1->p00);
        pArg1->p00 = 0;
    }
    return nLocal3;
}
