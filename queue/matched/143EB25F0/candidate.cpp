// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EB25F0;
struct Object_143EB25F0_1;
struct Object_143EB25F0
{
    char _unk0x00[0x100];
    int n100;                           // 0x100
};
struct Object_143EB25F0_1
{
    char _unk0x00[0x100];
    int n100;                           // 0x100
};


// 0x0000000143EB25F0
void CodecBuildColorMaps(void* pArg1, Object_143EB25F0* pArg2, Object_143EB25F0_1* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal1 < 256; ++nLocal1)
    {
        if (((unsigned char*)pArg1)[nLocal1])
        {
            ((unsigned char*)pArg2)[nLocal1] = *(unsigned char*)((char*)&nLocal2 + 0);
            ((unsigned char*)pArg3)[nLocal2] = *(unsigned char*)((char*)&nLocal1 + 0);
            ++nLocal2;
        }
    }
    pArg2->n100 = 256;
    pArg3->n100 = nLocal2;
}
