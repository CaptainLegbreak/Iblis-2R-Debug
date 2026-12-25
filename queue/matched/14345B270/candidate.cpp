// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000143AFD040();   // 0x0000000143AFD040
void* sub_00000001453459B0(void*);   // 0x00000001453459B0
void* sub_0000000145353720();   // 0x0000000145353720

// 0x000000014345B270
void* sub_000000014345B270(int nArg1)
{
    void* pLocal1 = 0;
    pLocal1 = sub_0000000145353720();
    if (pLocal1)
    {
        return pLocal1;
    }
    return sub_00000001453459B0((void*)((long long*)sub_0000000143AFD040())[nArg1]);
}
