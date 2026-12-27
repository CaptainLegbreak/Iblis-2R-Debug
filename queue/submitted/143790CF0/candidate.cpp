// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct _FILE_BASIC_INFO;
struct _FILE_STANDARD_INFO;
struct bcFileAttributes;
struct bcFileAttributes
{
    int attributes;                         // 0x00
    char _unk0x04[0x4];
    void* size;                             // 0x08
    void* createTime;                       // 0x10
    void* accessTime;                       // 0x18
    void* writeTime;                        // 0x20
};
struct _FILE_STANDARD_INFO
{
    char _unk0x00[0x8];
    void* EndOfFile;                        // 0x08
    char _unk0x10[0x5];
    unsigned char Directory;                // 0x15
    char _unk0x16[0x2];
};
struct _FILE_BASIC_INFO
{
    void* CreationTime;                     // 0x00
    void* LastAccessTime;                   // 0x08
    void* LastWriteTime;                    // 0x10
    void* _unk0x18[1];
    int FileAttributes;                     // 0x20
    int _unk0x24;
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_00000001437929E0(void*, int);   // 0x00000001437929E0
void* sub_00000001437AA8D0(void*);   // 0x00000001437AA8D0
extern "C" __declspec(dllimport) int GetFileInformationByHandleEx(void*, int, void*, int);
extern "C" __declspec(dllimport) int GetLastError();

// 0x0000000143790CF0
int bcGetFileAttributes(void** file, bcFileAttributes* outAttributes)
{
    _FILE_BASIC_INFO basicInfo = {};
    if (!GetFileInformationByHandleEx(*file, 0, &basicInfo, 40))
    {
        int nLocal2 = bcWin32Result(GetLastError());
        return nLocal2;
    }
    _FILE_STANDARD_INFO standardInfo = {};
    if (!GetFileInformationByHandleEx(*file, 1, &standardInfo, 24))
    {
        int nLocal4 = bcWin32Result(GetLastError());
        return nLocal4;
    }
    outAttributes->attributes = 0;
    if ((basicInfo.FileAttributes & 2) == 2)
        sub_00000001437929E0(&outAttributes->attributes, 2);
    if ((basicInfo.FileAttributes & 1) == 1)
        sub_00000001437929E0(&outAttributes->attributes, 4);
    if (standardInfo.Directory == 1)
    {
        sub_00000001437929E0(&outAttributes->attributes, 1);
        outAttributes->size = nullptr;
    }
    else
        outAttributes->size = standardInfo.EndOfFile;
    void* pLocal5 = sub_00000001437AA8D0(basicInfo.CreationTime);
    outAttributes->createTime = pLocal5;
    void* pLocal6 = sub_00000001437AA8D0(basicInfo.LastAccessTime);
    outAttributes->accessTime = pLocal6;
    void* pLocal7 = sub_00000001437AA8D0(basicInfo.LastWriteTime);
    outAttributes->writeTime = pLocal7;
    return g_000000014826FEB8;
}
