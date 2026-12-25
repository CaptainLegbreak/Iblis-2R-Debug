// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" char* strchr(const char*, int);

// 0x0000000143456880
void* sub_0000000143456880(void* pArg1)
{
    void* pLocal1 = 0;
    pLocal1 = strchr((const char*)pArg1, 64);
    if (pLocal1)
    {
        return pLocal1;
    }
    return 0;
}
