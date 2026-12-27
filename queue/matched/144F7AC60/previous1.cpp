// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F7AC60;
struct Object_144F7AC60_1;
struct Object_144F7AC60
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_144F7AC60_1
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
    char _unk0x80[0x12C];
    int n1AC;                           // 0x1AC
};


// 0x0000000144F7AC60
int sub_0000000144F7AC60(Object_144F7AC60_1* pArg1, int nArg2)
{
    if (pArg1->n1AC && (unsigned int)nArg2 > 127)
    {
        int nLocal1 = ((unsigned char*)((void*)""))[nArg2 / 128] * 128;
        return nArg2 + ((Object_144F7AC60*)((void*)"\t"))[(unsigned int)((unsigned short*)((void*)""))[nLocal1 + nArg2 % 128]].n04;
    }
    return ((unsigned char*)pArg1->p78)[(unsigned int)nArg2];
}
