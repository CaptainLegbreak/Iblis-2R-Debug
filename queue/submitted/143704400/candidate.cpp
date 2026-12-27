// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014824A80D[];   // 0x000000014824A80D
extern char g_000000014824A80E[];   // 0x000000014824A80E
void* sub_0000000143704370(void*);   // 0x0000000143704370
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x0000000143704400
int OsPathReplaceExtension(long long destPath, long long destPathLength, long long sourcePath, char* newExtension)
{
    long long oldExtension = (long long)sub_0000000143704370((void*)sourcePath);
    long long pathLengthWithoutExtension = oldExtension - sourcePath;
    bool hasNewExtension = newExtension[0] != 0;
    if (sourcePath == destPath)
    {
        char* pLocal4 = newExtension;
        return SStrPrintf((char*)oldExtension, destPathLength - pathLengthWithoutExtension, (char const*)"%s%s", hasNewExtension ? (void*)"." : g_000000014824A80D, pLocal4);
    }
    char* pLocal5 = newExtension;
    return SStrPrintf((char*)destPath, destPathLength, (char const*)"%.*s%s%s", (int)pathLengthWithoutExtension, sourcePath, hasNewExtension ? (void*)"." : g_000000014824A80E, pLocal5);
}
