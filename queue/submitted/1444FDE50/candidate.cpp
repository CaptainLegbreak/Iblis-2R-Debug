// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444FDE50;
struct Object_1444FDE50_1;
struct Object_1444FDE50
{
    char _unk0x00[0x5];
    unsigned char n05;                  // 0x05
};
struct Object_1444FDE50_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};


// 0x00000001444FDE50
void sub_00000001444FDE50(void* pArg1, unsigned int nArg2, void* pArg3, int nArg4)
{
    Object_1444FDE50_1* pLocal1 = (Object_1444FDE50_1*)pArg3;
    Object_1444FDE50* pLocal2 = (Object_1444FDE50*)pArg1;
    unsigned int nLocal3 = 0;
    for (; nLocal3 < nArg2; nLocal3 += 5)
    {
        int nLocal4 = ((unsigned char*)pLocal2)[0];
        int nLocal5 = ((unsigned char*)pLocal2)[1];
        int nLocal6 = ((unsigned char*)pLocal2)[2];
        int nLocal7 = ((unsigned char*)pLocal2)[3];
        int nLocal8 = ((unsigned char*)pLocal2)[4];
        ((unsigned char*)pLocal1)[0] = *(unsigned char*)((char*)&nLocal4 + 0);
        ((unsigned char*)pLocal1)[1] = (unsigned char)((unsigned int)(nLocal5 * 192 + nLocal6 * 64 + 128) >> 8);
        ((unsigned char*)pLocal1)[2] = (unsigned char)((unsigned int)(nLocal6 * 128 + nLocal7 * 128 + 128) >> 8);
        ((unsigned char*)pLocal1)[3] = (unsigned char)((unsigned int)(nLocal7 * 64 + nLocal8 * 192 + 128) >> 8);
        pLocal2 = (Object_1444FDE50*)(&pLocal2->n05);
        pLocal1 = (Object_1444FDE50_1*)(&pLocal1->n04);
    }
}
