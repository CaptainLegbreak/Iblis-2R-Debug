#include "D2Assert.h"
#include <cstring>
struct StringRef
{
    const char* m_str; size_t m_size;
    static size_t Length(const char* str) { return *str ? strlen(str) : 0; }
    StringRef(const char* str) : m_str(str), m_size(Length(str)) {}
    StringRef(const StringRef& rhs) : m_str(rhs.m_str), m_size(rhs.m_size) {}
};
struct File;
extern char gszLocalePath[];   // 0x000000014AF74010
// 0x00000001419A96E0
inline const char* GetLocalePath() { return gszLocalePath; }
// 0x00000001403B4C10
void PathJoin(char* dest, size_t size, const char* a, const char* b);   // 0x000000014378E7B0
// 0x00000001403B4C10
template<size_t N> inline void PathJoin(char (&dest)[N], const char* a, const char* b) { PathJoin(dest, N, a, b); }
File* OpenArchiveFile(StringRef name, unsigned char locale, unsigned int flags, void* unk, bool b);   // 0x00000001434D0D30
// 0x00000001419A85F0
File* FileManagerOpenLocale(const char* archiveName, unsigned int flags, const char* localePath)
{
#line 522 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\FileManager.cpp"
    D2_ASSERT(archiveName);
    File* file = nullptr;
    const char* base = GetLocalePath();
    if (localePath)
        base = localePath;
    char path[260];
    PathJoin(path, "locales", base);
    PathJoin(path, path, archiveName);
    file = OpenArchiveFile(StringRef(path), 0xFF, flags, nullptr, true);
    if (file)
        return file;
    file = OpenArchiveFile(StringRef(archiveName), 0xFF, flags, nullptr, true);
    if (file)
        return file;
    return nullptr;
}
