// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A25760;
struct Object_142A39060;
struct Object_142A39060_1;
struct Object_142A39060
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
    void* _unk0x18[2];
    unsigned short n28;                 // 0x28
};
struct Object_142A39060_1
{
    void* _unk0x00[8];
    void* p40;                          // 0x40
};

bool sub_0000000142A25760(Object_142A25760*, int);   // 0x0000000142A25760
void* sub_0000000142A39C70(void*, int);   // 0x0000000142A39C70

// 0x0000000142A39060
void sub_0000000142A39060(Object_142A39060* pArg1, int nArg2, Object_142A39060_1* pArg3)
{
    --pArg1->n10;
    if (pArg1->n14 >= (unsigned int)pArg1->n28)
    {
        if (sub_0000000142A25760((Object_142A25760*)pArg3, nArg2)) {}
        void* pLocal1 = pArg3;
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = sub_0000000142A39C70(pLocal1, 1);
        }
        else
        {
            pLocal2 = 0;
        }
        return;
    }
    pArg3->p40 = pArg1->p00;
    pArg1->p00 = pArg3;
    ++pArg1->n14;
}
