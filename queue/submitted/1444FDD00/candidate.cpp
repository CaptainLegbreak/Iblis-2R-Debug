// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444FDD00;
struct Object_1444FDD00_1;
struct Object_1444FDD00
{
    char _unk0x00[0x5];
    unsigned char n05;                  // 0x05
};
struct Object_1444FDD00_1
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};


// 0x00000001444FDD00
void sub_00000001444FDD00(void* pArg1, unsigned int nArg2, void* pArg3, int nArg4)
{
    Object_1444FDD00_1* pLocal1 = (Object_1444FDD00_1*)pArg3;
    Object_1444FDD00* pLocal2 = (Object_1444FDD00*)pArg1;
    unsigned int nLocal3 = 0;
    for (; nLocal3 < nArg2; nLocal3 += 5)
    {
        int nLocal4 = ((unsigned char*)pLocal2)[0];
        int nLocal5 = ((unsigned char*)pLocal2)[1];
        int nLocal6 = ((unsigned char*)pLocal2)[2];
        int nLocal7 = ((unsigned char*)pLocal2)[3];
        int nLocal8 = ((unsigned char*)pLocal2)[4];
        ((unsigned char*)pLocal1)[0] = *(unsigned char*)((char*)&nLocal4 + 0);
        ((unsigned char*)pLocal1)[1] = (unsigned char)((unsigned int)(nLocal5 * 85 + nLocal6 * 171 + 128) >> 8);
        ((unsigned char*)pLocal1)[2] = (unsigned char)((unsigned int)(nLocal7 * 171 + nLocal8 * 85 + 128) >> 8);
        pLocal2 = (Object_1444FDD00*)(&pLocal2->n05);
        pLocal1 = (Object_1444FDD00_1*)(&pLocal1->n03);
    }
}
