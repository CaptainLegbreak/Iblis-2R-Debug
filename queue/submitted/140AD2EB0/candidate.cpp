// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AD2EB0;
struct Object_140AD2EB0_1;
struct Object_140AD2EB0_2;
struct Object_140AD2EB0
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    void* p10;                          // 0x10
};
struct Object_140AD2EB0_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140AD2EB0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x2C];
    int n34;                            // 0x34
    char _unk0x38[0x90];
    Object_140AD2EB0_2 aC8[1];
};

float sub_0000000141973960(int);   // 0x0000000141973960
float sub_00000001419739A0(int);   // 0x00000001419739A0

// 0x0000000140AD2EB0
int PATH_ComputePathBlessedHammer(Object_140AD2EB0_1* pArg1, void* pArg2)
{
    Object_140AD2EB0 tLocal2;
    tLocal2.p10 = pArg1->p00;
    tLocal2.p00 = tLocal2.p10;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal1 = 0;
    do
    {
        nLocal4 += 0x2580;
        nLocal3 += 16;
        float fLocal5 = (float)nLocal4;
        tLocal2.n08 = *(int*)((char*)&tLocal2 + 16) + (int)(fLocal5 * sub_0000000141973960(nLocal3));
        float fLocal6 = (float)nLocal4;
        tLocal2.n0C = *(int*)((char*)&tLocal2 + 20) + (int)(fLocal6 * sub_00000001419739A0(nLocal3));
        if ((unsigned short)(tLocal2.n08 >> 16) == (unsigned short)((unsigned int)(*(int*)((char*)&tLocal2 + 0)) >> 16) && (unsigned short)(tLocal2.n0C >> 16) == (unsigned short)((unsigned int)(*(int*)((char*)&tLocal2 + 4)) >> 16))
        {
            continue;
        }
        *(int*)((char*)&tLocal2 + 0) = tLocal2.n08;
        *(int*)((char*)&tLocal2 + 4) = tLocal2.n0C;
        pArg1->aC8[nLocal1].n00 = (unsigned short)((unsigned int)(*(int*)((char*)&tLocal2 + 0)) >> 16);
        pArg1->aC8[nLocal1].n02 = (unsigned short)((unsigned int)(*(int*)((char*)&tLocal2 + 4)) >> 16);
        ++nLocal1;
    } while (nLocal1 < 77);
    pArg1->n34 = nLocal1;
    return nLocal1;
}
