// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" unsigned long long strlen(const char*);

// 0x0000000140B16210
void* sub_0000000140B16210(int nArg1, void* pArg2)
{
    switch (nArg1)
    {
    case 0:
        return (void*)10;
    case 1:
        return (void*)11;
    case 2:
        return (void*)13;
    case 3:
        return (void*)13;
    case 4:
    {
        unsigned int nLocal1 = (unsigned int)strlen((const char*)pArg2);
        if (nLocal1 == -1)
        {
            nLocal1 = 0;
        }
        return (void*)((unsigned long long)nLocal1 + 13);
    }
    case 5:
        return (void*)17;
    case -1:
    default:
        return 0;
    }
}
