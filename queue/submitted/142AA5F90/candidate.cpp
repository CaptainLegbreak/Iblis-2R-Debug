// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A4F340_1;

extern int g_0000000149A564B8;   // 0x0000000149A564B8
bool sub_0000000142A4F340(void*, int, Object_142A4F340_1*);   // 0x0000000142A4F340

// 0x0000000142AA5F90
int sub_0000000142AA5F90(void* pArg1, int nArg2, void* pArg3, int nArg4)
{
    if (!nArg4 && g_0000000149A564B8 <= 0)
    {
        return 0;
    }
    if (!sub_0000000142A4F340(pArg1, nArg2, (Object_142A4F340_1*)pArg3))
    {
        return 1;
    }
    --g_0000000149A564B8;
    return 2;
}
