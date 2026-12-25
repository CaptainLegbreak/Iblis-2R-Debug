// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000143457380(char*, int, char);   // 0x0000000143457380
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" int strncmp(const char*, const char*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x00000001434577F0
int sub_00000001434577F0(void* pArg1, int nArg2, void* pArg3, int nArg4)
{
    int nLocal1 = 0;
    for (;;)
    {
        char nLocal2 = 0;
        if (nArg2 < nArg4)
        {
            return nLocal1;
        }
        sub_000000014533D970(pArg1, (void*)1);
        sub_000000014533D970(pArg3, (void*)1);
        if (!strncmp((const char*)pArg1, (const char*)pArg3, (long long)nArg4) && (nArg2 == nArg4 || (nLocal2 = (char)((unsigned char*)pArg1)[nArg4] == 95 ? true : false, nLocal2)))
        {
            int nLocal3 = nArg4 + (nLocal2 != 0);
            nArg2 -= nLocal3;
            nLocal1 += nLocal3;
            if (nArg2 > 0)
            {
                sub_000000014533D970(&((char*)pArg1)[nLocal3], (void*)1);
                memcpy(pArg1, &((char*)pArg1)[nLocal3], (long long)nArg2);
            }
        }
        else
        {
            unsigned long long nLocal4 = (unsigned long long)sub_0000000143457380((char*)pArg1, nArg2, 95);
            if (!nLocal4)
            {
                return nLocal1;
            }
            ++nLocal4;
            nArg2 -= (int)(nLocal4 - (long long)pArg1);
            pArg1 = (void*)nLocal4;
        }
    }
}
