// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void free(void*);
extern "C" int fclose(void*);
extern "C" unsigned long long fwrite(const void*, unsigned long long, unsigned long long, void*);
void* sub_0000000143AE7850(void*, void*);   // 0x0000000143AE7850
void* sub_0000000143BB77E0(void*, int, int, int, int, void*);   // 0x0000000143BB77E0

// 0x0000000143BB3420
int sub_0000000143BB3420(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    int nLocal2;
    void* pLocal1 = sub_0000000143BB77E0(pArg5, nArg6, nArg2, nArg3, nArg4, &nLocal2);
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal3 = sub_0000000143AE7850(pArg1, (void*)"wb");
    if (!pLocal3)
    {
        free(pLocal1);
        return 0;
    }
    fwrite(pLocal1, 1, (long long)nLocal2, pLocal3);
    fclose(pLocal3);
    free(pLocal1);
    return 1;
}
