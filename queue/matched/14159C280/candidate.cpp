// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14159C280;
struct Object_14159C280
{
    void* p00;                          // 0x00
};

int sub_000000014159C180(unsigned short*, long long, long long*);   // 0x000000014159C180
int sub_000000014159C230(void*, void*, void*);   // 0x000000014159C230

// 0x000000014159C280
int sub_000000014159C280(void* pArg1, void* pArg2, Object_14159C280* pArg3, void* pArg4)
{
    int nLocal1 = sub_000000014159C230(pArg1, pArg2, pArg4);
    if (nLocal1 >= 0)
    {
        nLocal1 = sub_000000014159C180((unsigned short*)pArg1, (long long)pArg2, (long long*)pArg3);
    }
    else
    {
        pArg3->p00 = 0;
    }
    return nLocal1;
}
