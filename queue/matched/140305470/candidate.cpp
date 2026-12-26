// iblis: std:c++17
#include <initializer_list>
struct Alloc_140335370
{
    Alloc_140335370();   // 0x0000000140335370
    char n00;
};
struct Alloc_143C5F3B0
{
    Alloc_143C5F3B0();   // 0x0000000143C5F3B0
    char n00;
};
struct Key_143C5F430 { void* p00; };
struct Entry_143C5F430
{
    Entry_143C5F430(Key_143C5F430, const Alloc_140335370& = Alloc_140335370());   // 0x0000000143C5F430
    ~Entry_143C5F430();   // 0x0000000140F81C20
    void* a00[19];
};
struct List_143C5F9A0
{
    List_143C5F9A0(std::initializer_list<Entry_143C5F430>, const Alloc_143C5F3B0& = Alloc_143C5F3B0());   // 0x0000000143C5F9A0
    ~List_143C5F9A0();
};
extern const Key_143C5F430 g_00000001484CDE18;   // 0x00000001484CDE18
// iblis: differs the types it is used with here
extern const Key_143C5F430 g_00000001484CDE28;   // 0x00000001484CDE28
// iblis: differs the types it is used with here
extern const Key_143C5F430 g_00000001484CDE40;   // 0x00000001484CDE40
// iblis: differs the types it is used with here
extern char g_000000014B12B680[];   // 0x000000014B12B680
extern "C" int atexit(void (*)());
void sub_0000000145B6DF50();   // 0x0000000145B6DF50
struct Target_143C5F9A0
{
    void sub_0000000143C5F9A0(std::initializer_list<Entry_143C5F430>, const Alloc_143C5F3B0& = Alloc_143C5F3B0());   // 0x0000000143C5F9A0
};
// 0x0000000140305470
void sub_0000000140305470()
{
    ((Target_143C5F9A0*)g_000000014B12B680)->sub_0000000143C5F9A0({ g_00000001484CDE18, g_00000001484CDE28, g_00000001484CDE40 });
    atexit(sub_0000000145B6DF50);
}
