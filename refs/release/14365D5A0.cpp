// Starting point from Iblis-2R, Release 0x140AF9990 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <string.h>

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);

void sub_0000000140B57020(const char* szChannel, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);
void sub_00000001437C5E50(char* pBuffer, unsigned long long nSize, unsigned int nError);   // 0x00000001437C5E50

// An operating-system error code.
struct SystemError_140AF9990
{
    unsigned int nCode;
};

// Copies a literal's characters, then terminates.
template <unsigned long long N> inline void CopyLiteral_140AF9990(char* pDest, const char (&szText)[N])
{
    memcpy(pDest, szText, N - 1);
    pDest[N - 1] = 0;
}

// The system's text for an error code; a few common codes have fixed texts.
inline void ErrorText_140AF9990(char* szMessage, unsigned long long nSize, const SystemError_140AF9990& tError)
{
    if (tError.nCode == 0)
    {
        CopyLiteral_140AF9990(szMessage, "Success");
        return;
    }
    if (tError.nCode == 122)
    {
        CopyLiteral_140AF9990(szMessage, "Result too large");
        return;
    }
    if (tError.nCode == 87)
    {
        CopyLiteral_140AF9990(szMessage, "Invalid argument");
        return;
    }
    if (tError.nCode == 1)
    {
        CopyLiteral_140AF9990(szMessage, "Operation not supported");
        return;
    }
    sub_00000001437C5E50(szMessage, nSize, tError.nCode);
}

// The library's result code for a system error.
inline int ResultFromError_140AF9990(const SystemError_140AF9990& tError)
{
    switch (tError.nCode)
    {
    case 0:
        return 0;
    case 5:
        return 20;
    case 112:
        return 7;
    default:
        return 8;
    }
}

// Owns a file handle.
struct File_140AF9990
{
    void* hFile;

    File_140AF9990() : hFile((void*)-1) {}
    ~File_140AF9990() { Close(); }
    void Close()
    {
        if (hFile != (void*)-1)
            CloseHandle(hFile);
    }
    void Take(File_140AF9990& o)
    {
        Close();
        hFile = o.hFile;
        o.hFile = (void*)-1;
    }
};

struct MappedRegion_140AF9990;
unsigned long sub_0000000143790790(const char* szPath);   // 0x0000000143790790
bool sub_0000000140B4BEE0(const char* szPath);
SystemError_140AF9990 sub_0000000143791140(void* pFile, const char* szPath, int nMode, int nFlags);   // 0x0000000143791140
SystemError_140AF9990 sub_0000000140B4C510(File_140AF9990* pFile, unsigned long long nSize);
SystemError_140AF9990 sub_0000000140B556E0(MappedRegion_140AF9990* pRegion, File_140AF9990* pFile);

// Opens the control file of the shared memory, makes a new one large enough, and maps it.
// 0x000000014365D5A0
int sub_000000014365D5A0(const char* szPath, unsigned int nSize, MappedRegion_140AF9990* pRegion, bool* pCreated)
{
    sub_0000000143790790(szPath);
    *pCreated = !sub_0000000140B4BEE0(szPath);
    File_140AF9990 tFile;
    SystemError_140AF9990 tError = sub_0000000143791140(&tFile, szPath, 1, 0);
    if (tError.nCode != 0)
    {
        char szMessage[0x100];
        ErrorText_140AF9990(szMessage, sizeof(szMessage), tError);
        sub_0000000140B57020("casc", 4, "<>", 0, "Failed to open shmem control file '%s'. Error (%u): %s", szPath, tError.nCode, szMessage);
        return ResultFromError_140AF9990(tError);
    }
    if (*pCreated)
    {
        tError = sub_0000000140B4C510(&tFile, nSize);
        if (tError.nCode != 0)
        {
            char szMessage[0x100];
            ErrorText_140AF9990(szMessage, sizeof(szMessage), tError);
            sub_0000000140B57020("casc", 4, "<>", 0, "Failed to resize shmem control file '%s'. Error (%u): %s", szPath, tError.nCode, szMessage);
            return ResultFromError_140AF9990(tError);
        }
    }
    tError = sub_0000000140B556E0(pRegion, &tFile);
    if (tError.nCode != 0)
    {
        char szMessage[0x100];
        ErrorText_140AF9990(szMessage, sizeof(szMessage), tError);
        sub_0000000140B57020("casc", 4, "<>", 0, "Failed to map shmem control file '%s'. Error (%u): %s", szPath, tError.nCode, szMessage);
        return ResultFromError_140AF9990(tError);
    }
    return 0;
}
