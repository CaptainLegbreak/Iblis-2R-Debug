// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14345A650;
struct Object_14345A650
{
    char n00;                           // 0x00
    unsigned char n01;                  // 0x01
};

int sub_0000000143AAF7E0(void*, void*, int);   // 0x0000000143AAF7E0

// 0x000000014345A650
void sub_000000014345A650(void* pArg1, unsigned long long nArg2)
{
    unsigned short nLocal1 = 0;
    if (!pArg1)
    {
        return;
    }
    if (nArg2)
    {
        for (;;)
        {
            Object_14345A650* pLocal2;
            ((unsigned char*)pArg1)[nLocal1] = (unsigned char)sub_0000000143AAF7E0((void*)nArg2, &pLocal2, 10);
            if ((void*)pLocal2 == (void*)nArg2 || (++nLocal1, nLocal1 == 4) || pLocal2->n00 != 46)
            {
                break;
            }
            nArg2 = (unsigned long long)(&pLocal2->n01);
        }
    }
    while (nLocal1 < 4)
    {
        ((unsigned char*)pArg1)[nLocal1] = 0;
        ++nLocal1;
    }
}
