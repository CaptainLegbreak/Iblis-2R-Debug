// Starting point from Iblis-2R, Release 0x140AA1C70 (another build of the same source): right about what the function does, not about Debug's exact form.
int sub_0000000140362420(void* pFirst, void* pSecond, const char* szFormat, ...);   // 0x0000000140362420

// 0x0000000143508A50
long long sub_0000000143508A50(const char* szDirectory, char* szBuffer, unsigned long long nBufferSize, unsigned long long nIndex, unsigned long long nKey)
{
	return sub_0000000140362420(szBuffer, (void*)nBufferSize, "%s/%02llu-%08llx.data", szDirectory, nIndex, nKey);
}
