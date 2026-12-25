// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533D120;
struct Object_14533D120_1;
struct Object_14533D120
{
    Object_14533D120_1* p00;            // 0x00
};
struct Object_14533D120_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};


// 0x000000014533D120
unsigned short sub_000000014533D120(Object_14533D120* pArg1, unsigned long long nArg2)
{
    if (!pArg1->p00 || &pArg1->p00->n02 > (void*)nArg2)
    {
        pArg1->p00 = 0;
        return 0;
    }
    else
    {
        void* pLocal1 = pArg1->p00;
        pArg1->p00 = (Object_14533D120_1*)(&pArg1->p00->n02);
        return (unsigned short)(((unsigned char*)pLocal1)[0] << 8 | ((unsigned char*)pLocal1)[1]);
    }
}
