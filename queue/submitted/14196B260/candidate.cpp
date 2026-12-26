// Diablo II: Resurrected 91923 (Debug): the crash reporter's callback.
// iblis: std:c++17
extern "C" void* memset(void*, int, unsigned long long);
extern "C" __declspec(dllimport) int __stdcall AllocateAndInitializeSid(void*, unsigned char, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, void**);
extern "C" __declspec(dllimport) int __stdcall CheckTokenMembership(void*, void*, int*);
extern "C" __declspec(dllimport) void* __stdcall FreeSid(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentProcessId();
struct Allocator
{
    Allocator();   // 0x0000000140335370
};
struct String
{
    String(const char* szText, const Allocator& alloc = Allocator());   // 0x00000001403353E0
    ~String();   // 0x0000000140335510
    bool empty() const;   // 0x00000001403975D0
    const char* c_str() const;   // 0x000000014033DC20
    String& Append(const char*);   // 0x000000014033D8E0
    char* m_pData;
    unsigned long long m_nSize;
    unsigned long long m_nCapacity;
    char m_buffer[16];
};
struct StringView
{
    StringView(const char*);   // 0x0000000140384160
    StringView(const StringView&);   // 0x0000000140384120
    bool empty() const;   // 0x0000000140C613B0
    const char* data() const;   // 0x0000000140396840
    const char* m_pData;
    unsigned long long m_nSize;
};
namespace crashy
{
struct Report
{
    void add_attachment(const char*, bool);   // 0x00000001438237F0
};
}
struct SidAuthority
{
    unsigned char Value[6];
};
struct ReportHandle
{
    bool IsValid() const;   // 0x000000014196A690
    void AddMetadata(const String& sName, const String& sValue);   // 0x000000014196A630
    void EndLine();   // 0x000000014196A520
    crashy::Report* m_pReport;
};
struct ParamPair
{
    StringView first;
    StringView second;
};
struct ParamIterator
{
    ParamIterator& operator++();   // 0x0000000140388B30
    bool operator!=(const ParamIterator&) const;   // 0x0000000140387E80
    ParamPair& operator*() const;   // 0x0000000140388970
    void* a[3];
};
struct ParamMap
{
    ~ParamMap();   // 0x0000000140387600
    ParamIterator begin();   // 0x0000000140396260
    ParamIterator end();   // 0x0000000140397730
    StringView& operator[](const StringView&);   // 0x0000000140387F30
    void* a[4];
};
ParamMap sub_0000000140367C30();   // 0x0000000140367C30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Metadata
{
    Metadata(const Metadata&);   // 0x0000000140339E00
    ~Metadata();   // 0x000000014033A980
    String first;
    String second;
};
struct MetadataList
{
    ~MetadataList();   // 0x000000014033A9C0
    Metadata* begin();   // 0x00000001419733D0
    Metadata* end();   // 0x0000000141973490
    void* a[3];
};
struct MetadataFunction
{
    MetadataList Call() const;   // 0x00000001419724B0
};
struct MetadataCallback
{
    bool has_value() const;   // 0x00000001419735C0
    MetadataFunction& value();   // 0x00000001419738E0
    void* a[6];
};
struct MetadataCallbacks
{
    MetadataCallback* begin();   // 0x00000001419733C0
    MetadataCallback* end();   // 0x0000000141973470
};
struct SaveFolder
{
    String sFolder;
    char _unk28[0x120 - 0x28];
    String sPattern;
    char _unk148[0x10];
};
struct SaveFolders
{
    SaveFolder* begin();   // 0x00000001419733F0
    SaveFolder* end();   // 0x00000001419734B0
};
struct Callback1
{
    Callback1(char* szFile, char* szFolder, ReportHandle* pReport);   // 0x0000000141970F40
    void* a[3];
};
struct Callback2
{
    Callback2(char* szFile, char* szFolder, ReportHandle* pReport);   // 0x0000000141970EB0
    void* a[3];
};
struct Callback3
{
    Callback3(char* szFile, char* szFolder, ReportHandle* pReport);   // 0x0000000141970DE0
    void* a[3];
};
struct Callback4
{
    Callback4(char* szFile, SaveFolder* pFolder, ReportHandle* pReport);   // 0x0000000141971030
    void* a[3];
};
struct FileCallback
{
    FileCallback(const Callback1&);   // 0x000000014196F4D0
    FileCallback(const Callback2&);   // 0x000000014196F390
    FileCallback(const Callback3&);   // 0x000000014196F250
    FileCallback(const Callback4&);   // 0x000000014196F610
    FileCallback(const FileCallback&);
    void* a[5];
};
struct LogFile
{
    void Flush();   // 0x000000014033BEB0
};
LogFile& sub_000000014033C370();   // 0x000000014033C370
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000141962B20(const char** ppFiles, unsigned int nCount);   // 0x0000000141962B20
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143703790(char* szPath, unsigned long long nSize);   // 0x0000000143703790
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000140940CE0(char* szPath, const char* szFolder, const char* szFile);   // 0x0000000140940CE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_00000001437906D0(const char* szPath);   // 0x00000001437906D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001419A9280(char* szPath, unsigned long long nSize);   // 0x00000001419A9280
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001437133F0(const char* szFolder, const char* szPattern, FileCallback callback, unsigned int nFlags, int nDepth);   // 0x00000001437133F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String sub_000000014376F930(unsigned int nValue);   // 0x000000014376F930
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000143705AC0(unsigned int nProcess, char* szPath, unsigned int nSize);   // 0x0000000143705AC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned int sub_0000000143705950(unsigned int nProcess);   // 0x0000000143705950
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
char* sub_0000000141973740(char* szText, int c);   // 0x0000000141973740
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const char* GetLocalePath();   // 0x00000001419A96E0
extern unsigned int g_000000014ADE0020;   // 0x000000014ADE0020
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern unsigned int g_000000014ADE0024;   // 0x000000014ADE0024
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern const char* g_000000014ADE0030;   // 0x000000014ADE0030
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern const char* g_000000014ADE0038;   // 0x000000014ADE0038
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern const char* g_000000014ADE0040;   // 0x000000014ADE0040
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern const char* g_000000014ADE0050;   // 0x000000014ADE0050
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern String g_000000014ADE0058;   // 0x000000014ADE0058
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern String g_000000014ADE0088;   // 0x000000014ADE0088
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern bool g_000000014ADE00B8;   // 0x000000014ADE00B8
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern bool g_000000014ADE00B9;   // 0x000000014ADE00B9
extern SaveFolders g_000000014ADE00D0;   // 0x000000014ADE00D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern MetadataCallbacks g_000000014ADE1680;   // 0x000000014ADE1680
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern char g_000000014ADE2000[256];   // 0x000000014ADE2000
extern char g_000000014ADE2110[2048];   // 0x000000014ADE2110
// 0x000000014196B260
bool sub_000000014196B260(ReportHandle report, int nType)
{
    if (!report.IsValid())
        return false;
    report.AddMetadata("Application", g_000000014ADE0030);
    report.AddMetadata("Os", g_000000014ADE2000);
    report.AddMetadata("Exception.ProjectId", sub_000000014376F930(g_000000014ADE0020));
    report.AddMetadata("Jira.JiraProjectId", sub_000000014376F930(g_000000014ADE0024));
    report.AddMetadata("BlizzardError.BuildNumber", g_000000014ADE0038);
    report.AddMetadata("BlizzardError.Platform", g_000000014ADE0040);
    report.AddMetadata("BlizzardError.IssueType", nType == 0 ? "Bug" : "Exception");
    report.AddMetadata("BlizzardError.Priority", "1");
    report.AddMetadata("BlizzardError.Assignments", g_000000014ADE0050);
    if (!g_000000014ADE0088.empty())
        report.AddMetadata("Launcher", g_000000014ADE0088);
    int bAdmin = 0;
    SidAuthority authority = { { 0, 0, 0, 0, 0, 5 } };
    void* pGroup;
    if (AllocateAndInitializeSid(&authority, 2, 0x20, 0x220, 0, 0, 0, 0, 0, 0, &pGroup))
    {
        bAdmin = CheckTokenMembership(nullptr, pGroup, &bAdmin);
        report.AddMetadata("Process.UserIsAdmin", bAdmin ? "TRUE" : "FALSE");
        FreeSid(pGroup);
    }
    unsigned int nProcess = GetCurrentProcessId();
    bool bPath = false;
    char* szName = nullptr;
    bPath = sub_0000000143705AC0(nProcess, g_000000014ADE2110, 0x800);
    report.AddMetadata("Process.Path", bPath ? g_000000014ADE2110 : "Unknown");
    szName = sub_0000000141973740(g_000000014ADE2110, '\\');
    report.AddMetadata("Process.Name", szName && szName + 1 && bPath ? szName + 1 : "Unknown");
    nProcess = sub_0000000143705950(nProcess);
    bPath = sub_0000000143705AC0(nProcess, g_000000014ADE2110, 0x800);
    report.AddMetadata("Process.ParentProcessPath", bPath ? g_000000014ADE2110 : "Unknown");
    szName = sub_0000000141973740(g_000000014ADE2110, '\\');
    report.AddMetadata("Process.ParentProcessName", szName && szName + 1 && bPath ? szName + 1 : "Unknown");
    nProcess = sub_0000000143705950(nProcess);
    bPath = sub_0000000143705AC0(nProcess, g_000000014ADE2110, 0x800);
    report.AddMetadata("Process.GrandParentProcessPath", bPath ? g_000000014ADE2110 : "Unknown");
    szName = sub_0000000141973740(g_000000014ADE2110, '\\');
    report.AddMetadata("Process.GrandParentProcessName", szName && szName + 1 && bPath ? szName + 1 : "Unknown");
    report.AddMetadata("Locale.Game", GetLocalePath());
    report.AddMetadata("GameType", g_000000014ADE00B9 ? "Mod" : "D2R");
    report.AddMetadata("Game.Type", false ? "GameServer" : "Client");
    report.AddMetadata("Game.Build", g_000000014ADE0038);
    report.AddMetadata("Game.DataVersion", g_000000014ADE0058.c_str());
    report.AddMetadata("Game.IsDataOutOfDate", g_000000014ADE00B8 ? "True" : "False");
    report.AddMetadata("Game.Arch", "x64");
    ParamMap params = sub_0000000140367C30();
    for (auto& param : params)
    {
        if (param.first.empty() || param.second.empty())
            continue;
        report.AddMetadata(param.first.data(), param.second.data());
    }
    for (auto& callback : g_000000014ADE1680)
    {
        if (callback.has_value())
        {
            MetadataList list = callback.value().Call();
            for (auto entry : list)
                report.AddMetadata(entry.first, entry.second);
            report.EndLine();
        }
    }
    const unsigned int nMaxFiles = 21;
    const char* apFiles[21];
    memset(apFiles, 0, sizeof(apFiles));
    sub_0000000141962B20(apFiles, nMaxFiles);
    for (unsigned int i = 0; i < nMaxFiles; ++i)
    {
        if (apFiles[i] && apFiles[i][0])
            report.m_pReport->add_attachment(apFiles[i], true);
    }
    sub_000000014033C370().Flush();
    char szFolder[0x30C];
    sub_0000000143703790(szFolder, 0x30C);
    char szFile[0x30C];
    sub_0000000140940CE0(szFile, szFolder, "blz-log.txt");
    if (sub_00000001437906D0(szFile))
        report.m_pReport->add_attachment(szFile, true);
    sub_0000000140940CE0(szFile, szFolder, "dxdiag.txt");
    if (sub_00000001437906D0(szFile))
        report.m_pReport->add_attachment(szFile, true);
    sub_0000000140940CE0(szFile, szFolder, ".build.info");
    if (sub_00000001437906D0(szFile))
        report.m_pReport->add_attachment(szFile, true);
    else
    {
        sub_0000000140940CE0(szFile, szFolder, "..\\..\\.build.info");
        if (sub_00000001437906D0(szFile))
            report.m_pReport->add_attachment(szFile, true);
    }
    sub_00000001419A9280(szFolder, 0x30C);
    StringView sCharacter = params["GameSettings.CurrentCharacter"];
    if (!sCharacter.empty())
    {
        String sSave(sCharacter.data());
        sSave.Append(".d2s");
        sub_00000001437133F0(szFolder, sSave.c_str(), Callback1(szFile, szFolder, &report), 6, 0);
    }
    else
    {
        sub_00000001437133F0(szFolder, "*.d2s", Callback2(szFile, szFolder, &report), 6, 0);
    }
    sub_00000001437133F0(szFolder, "*.d2i", Callback3(szFile, szFolder, &report), 6, 0);
    for (auto& folder : g_000000014ADE00D0)
    {
        sub_00000001437133F0(folder.sFolder.c_str(), folder.sPattern.c_str(), Callback4(szFile, &folder, &report), 6, 0);
    }
    return true;
}
