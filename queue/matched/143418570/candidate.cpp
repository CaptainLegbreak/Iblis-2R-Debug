// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143418570;
struct Object_143418570_1;
struct Object_143418570
{
    char _unk0x00[0x10];
    long long n10;                      // 0x10
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    Object_143418570_1* p38;            // 0x38
};
struct Object_143418570_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x20];
    void* p48;                          // 0x48
};


// 0x0000000143418570
void sub_0000000143418570(Object_143418570* pArg1, void* pArg2)
{
    if ((long long)pArg2 < (long long)pArg1->p20 || (long long)pArg2 >= pArg1->n10)
    {
        ((void (*)(void*, void*, unsigned char))pArg1->p38->p20)(pArg1, pArg2, 1);
    }
    else
    {
        if ((int)(long long)((char*)pArg2 - (char*)pArg1->p20) <= pArg1->n1C)
        {
            pArg1->n28 = (int)(long long)((char*)pArg2 - (char*)pArg1->p20);
        }
        else
        {
            pArg1->n28 = ((int (*)(void*, void*))pArg1->p38->p48)(pArg1, pArg2);
        }
    }
    if (pArg1->n28 < pArg1->n2C)
    {
        unsigned short nLocal1 = ((unsigned short*)pArg1->p30)[pArg1->n28];
        if ((nLocal1 & 0xFFFFFC00) == 0xDC00)
        {
            if (!pArg1->n28)
            {
                ((void (*)(void*, void*, int))pArg1->p38->p20)(pArg1, pArg1->p20, 0);
            }
            if (pArg1->n28 > 0)
            {
                unsigned short nLocal2 = ((unsigned short*)pArg1->p30)[pArg1->n28 - 1];
                if ((nLocal2 & 0xFFFFFC00) == 0xD800)
                {
                    --pArg1->n28;
                }
            }
        }
    }
}
