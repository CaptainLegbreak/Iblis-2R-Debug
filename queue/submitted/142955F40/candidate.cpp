// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_0000000142956070(void*, void*, int, void*);   // 0x0000000142956070

// 0x0000000142955F40
bool sub_0000000142955F40(void* pArg1, void* pArg2, int nArg3)
{
    float aLocal1[] = { ((float*)pArg2)[0], ((float*)pArg2)[1], ((float*)pArg2)[2], 1.0f };
    if (!sub_0000000142956070(pArg1, aLocal1, nArg3 | 2, 0))
    {
        return false;
    }
    ((float*)pArg2)[0] = aLocal1[0];
    ((float*)pArg2)[1] = aLocal1[1];
    ((float*)pArg2)[2] = aLocal1[2];
    return true;
}
