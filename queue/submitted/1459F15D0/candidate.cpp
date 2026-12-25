// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459F15D0;
struct Object_1459F15D0
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001459F15D0
bool sub_00000001459F15D0(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, void* pArg5, unsigned long long nArg6)
{
    unsigned long long nLocal1 = (unsigned long long)pArg5;
    void* pLocal2 = (char*)pArg4 + nArg2 + 3;
    if (pLocal2 > (void*)nArg6)
    {
        return false;
    }
    unsigned long long nLocal3 = nArg6 - (long long)pLocal2;
    unsigned long long nLocal4 = 0;
    for (; nLocal4 < nArg2; ++nLocal4)
    {
        ((Object_1459F15D0*)nLocal1)->n00 = ((unsigned char*)pArg1)[(nArg2 - nLocal4) - 1];
        ++nLocal1;
    }
    unsigned long long nLocal5 = 0;
    for (; (void*)nLocal5 < pArg4; ++nLocal5)
    {
        ((Object_1459F15D0*)nLocal1)->n00 = ((unsigned char*)pArg3)[(long long)((char*)pArg4 - nLocal5) - 1];
        ++nLocal1;
    }
    ((Object_1459F15D0*)nLocal1)->n00 = 0;
    ++nLocal1;
    memset((void*)nLocal1, 255, nLocal3);
    nLocal1 += nLocal3;
    ((Object_1459F15D0*)nLocal1)->n00 = 1;
    ++nLocal1;
    ((Object_1459F15D0*)nLocal1)->n00 = 0;
    ++nLocal1;
    if (nLocal1 - (long long)pArg5 != nArg6)
    {
        return false;
    }
    return true;
}
