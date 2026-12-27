// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143672BE0;
struct Object_143695500;
struct Object_143695500_1;
struct Object_143695500
{
    char _unk0x00[0x1D8];
    void* p1D8;                         // 0x1D8
    void* p1E0;                         // 0x1E0
    char _unk0x1E8[0xA0];
    void* p288;                         // 0x288
    char _unk0x290[0x851];
    unsigned char nAE1;                 // 0xAE1
};
struct Object_143695500_1
{
    char _unk0x00[0x3];
};

void sub_0000000143672BE0(Object_143672BE0*, unsigned char);   // 0x0000000143672BE0
extern "C" unsigned long long fwrite(const void*, unsigned long long, unsigned long long, void*);

extern Object_143695500_1 g_0000000148248110[];   // 0x0000000148248110

// 0x0000000143695500
int sub_0000000143695500(Object_143695500* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    if (pArg1->nAE1)
    {
        if (pArg1->p288)
        {
            sub_0000000143672BE0((Object_143672BE0*)pArg1, 1);
            nLocal1 = ((int (*)(void*, int, void*, void*, void*))pArg1->p288)(pArg1, nArg2, pArg3, pArg4, pArg1->p1E0);
            sub_0000000143672BE0((Object_143672BE0*)pArg1, 0);
        }
        else
        {
            switch (nArg2)
            {
            case 0:
            case 1:
            case 2:
                fwrite(g_0000000148248110 + nArg2, 2, 1, pArg1->p1D8);
                fwrite(pArg3, (unsigned long long)pArg4, 1, pArg1->p1D8);
            }
        }
    }
    return nLocal1;
}
