// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* Allocate(void*, int, int);   // 0x0000000143341710

// 0x0000000143319880
void* sub_0000000143319880(void* pArg1, void* pArg2, unsigned int nArg3)
{
    void* pLocal1 = Allocate(pArg1, nArg3, 1);
    unsigned int nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        ((unsigned char*)pLocal1)[nLocal2] = ((unsigned char*)pArg2)[nLocal2];
    }
    return pLocal1;
}
