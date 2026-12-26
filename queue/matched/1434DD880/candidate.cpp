// iblis: eh:sc
#include <string.h>

struct Name_1419B8230
{
    const char* sub_000000014033DC20() const;   // 0x000000014033DC20
// iblis: differs written as the class that the calls show
};
struct Context_1419B8230
{
    const Name_1419B8230& sub_00000001419B8230() const;   // 0x00000001419B8230
};
struct Iterator_1434E5840
{
    bool operator!=(const Iterator_1434E5840& tOther) const;   // 0x00000001434DC5F0
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Inserted_1434D82C0
{
    Iterator_1434E5840 t00;             // 0x00
    bool b18;                           // 0x18
};
struct Set_1434E5840
{
    Iterator_1434E5840 sub_00000001434E5840();   // 0x00000001434E5840
    Iterator_1434E5840 sub_00000001434E6B30(const unsigned long long& nKey);   // 0x00000001434E6B30
    Inserted_1434D82C0 sub_00000001434D82C0(const unsigned long long& nKey);   // 0x00000001434D82C0
};
struct Allocator_140335370
{
    Allocator_140335370();   // 0x0000000140335370
};
struct Text_1403353E0
{
    Text_1403353E0(const char* szText, const Allocator_140335370& tAllocator = Allocator_140335370());   // 0x00000001403353E0
    ~Text_1403353E0();   // 0x0000000140335510
    long long a00[5];                   // 0x00
};
struct Entry_1434DBD80
{
    ~Entry_1434DBD80();   // 0x00000001434DBD80
    int n00;                            // 0x00
    Text_1403353E0 s08;                 // 0x08
    void* p30;                          // 0x30
};
struct Queue_1434E7700
{
    void sub_00000001434E7700(Entry_1434DBD80&& tEntry);   // 0x00000001434E7700
};
struct Owner_1434DD880
{
    void sub_00000001434DD880(int nType, const char* szName);
    Queue_1434E7700* p00;               // 0x00
    Set_1434E5840* p08;                 // 0x08
    Context_1419B8230* p10;             // 0x10
};
extern const int g_0000000149AC2278[];   // 0x0000000149AC2278
void sub_0000000140940CE0(char* szPath, const char* szBase, const char* szName);   // 0x0000000140940CE0
// iblis: differs written as the class that the calls show
void sub_00000001419B0520(char* szTo, const char* szFrom);   // 0x00000001419B0520
// iblis: differs written as the class that the calls show
void sub_000000014054BA60(char* szPath);   // 0x000000014054BA60
unsigned int bcMix32(unsigned int nValue);   // 0x0000000140FC39A0
// iblis: differs written as the class that the calls show
unsigned long long sub_0000000140362360(const void* pData, unsigned long long nSize, unsigned int nSeed);   // 0x0000000140362360
// iblis: differs written as the class that the calls show

// 0x00000001434DD880
void Owner_1434DD880::sub_00000001434DD880(int nType, const char* szName)
{
    char szPath[0x310];
    sub_0000000140940CE0(szPath, p10->sub_00000001419B8230().sub_000000014033DC20(), szName);
    sub_00000001419B0520(szPath, szPath);
    sub_000000014054BA60(szPath);
    unsigned long long nKey = sub_0000000140362360(szPath, strlen(szPath), bcMix32(nType));
    bool bKnown = p08->sub_00000001434E6B30(nKey) != p08->sub_00000001434E5840();
    if (bKnown)
    {
        return;
    }
    p08->sub_00000001434D82C0(nKey);
    p00->sub_00000001434E7700({ g_0000000149AC2278[nType], szPath, nullptr });
}
