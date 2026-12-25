// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_0000000149E90B10;   // 0x0000000149E90B10
void* sub_0000000140949B30(void*, void*);   // 0x0000000140949B30
void* sub_000000014095DD30(void*);   // 0x000000014095DD30

// 0x0000000140923B80
void* sub_0000000140923B80(int nArg1)
{
    if (nArg1 < 0 || (void*)(long long)nArg1 >= sub_000000014095DD30(&g_0000000149E90B10))
    {
        return 0;
    }
    return sub_0000000140949B30(&g_0000000149E90B10, (void*)(long long)nArg1);
}
