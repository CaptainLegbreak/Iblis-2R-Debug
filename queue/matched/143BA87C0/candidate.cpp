// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BA87C0;
struct Object_143BA87C0_1;
struct Object_143BA87C0_2;
struct Object_143BA87C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143BA87C0_1
{
    Object_143BA87C0* p00;              // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_143BA87C0_2
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
};

extern "C" void free(void*);
int sub_0000000143B98930(void*);   // 0x0000000143B98930
void* sub_0000000143B98BA0(int, int, int);   // 0x0000000143B98BA0

// 0x0000000143BA87C0
int sub_0000000143BA87C0(Object_143BA87C0_1* pArg1, void* pArg2, int nArg3, int nArg4)
{
    unsigned int nLocal1 = pArg1->p00->n00 * pArg1->p00->n04;
    void* pLocal2 = pArg1->p18;
    Object_143BA87C0_2* pLocal3 = (Object_143BA87C0_2*)sub_0000000143B98BA0(nLocal1, nArg4, 0);
    if (!pLocal3)
    {
        return sub_0000000143B98930((void*)"outofmem");
    }
    void* pLocal4 = pLocal3;
    unsigned int nLocal5;
    if (nArg4 == 3)
    {
        nLocal5 = 0;
        for (; nLocal5 < nLocal1; ++nLocal5)
        {
            int nLocal6 = ((unsigned char*)pLocal2)[nLocal5] << 2;
            ((unsigned char*)pLocal3)[0] = ((unsigned char*)pArg2)[nLocal6];
            ((unsigned char*)pLocal3)[1] = ((unsigned char*)pArg2)[nLocal6 + 1];
            ((unsigned char*)pLocal3)[2] = ((unsigned char*)pArg2)[nLocal6 + 2];
            pLocal3 = (Object_143BA87C0_2*)(&pLocal3->n03);
        }
    }
    else
    {
        nLocal5 = 0;
        for (; nLocal5 < nLocal1; ++nLocal5)
        {
            int nLocal7 = ((unsigned char*)pLocal2)[nLocal5] << 2;
            ((unsigned char*)pLocal3)[0] = ((unsigned char*)pArg2)[nLocal7];
            ((unsigned char*)pLocal3)[1] = ((unsigned char*)pArg2)[nLocal7 + 1];
            ((unsigned char*)pLocal3)[2] = ((unsigned char*)pArg2)[nLocal7 + 2];
            ((unsigned char*)pLocal3)[3] = ((unsigned char*)pArg2)[nLocal7 + 3];
            pLocal3 = (Object_143BA87C0_2*)(&pLocal3->n04);
        }
    }
    free(pArg1->p18);
    pArg1->p18 = pLocal4;
    return 1;
}
