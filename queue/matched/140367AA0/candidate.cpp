typedef char* sub_0000000140367AA0_Args;

void* sub_0000000140367A90();   // 0x0000000140367A90
int sub_0000000143AAEA00(unsigned long long nOptions, char* pBuffer, unsigned long long nCount, const char* pFormat, void* pLocale, sub_0000000140367AA0_Args args);   // 0x0000000143AAEA00

// Formats with a locale into a buffer of the given size (legacy null termination), returning -1 on failure.
// 0x0000000140367AA0
int sub_0000000140367AA0(char* pBuffer, unsigned long long nCount, const char* pFormat, void* pLocale, sub_0000000140367AA0_Args args)
{
    int nResult = sub_0000000143AAEA00(*static_cast<unsigned long long*>(sub_0000000140367A90()) | 1, pBuffer, nCount, pFormat, pLocale, args);
    return nResult < 0 ? -1 : nResult;
}
