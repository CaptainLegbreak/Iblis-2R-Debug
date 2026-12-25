// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_1419A8F70_1;
struct Interface_140499150
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

extern unsigned char* g_0000000149D5D970;   // 0x0000000149D5D970
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140499150
void sub_0000000140499150()
{
    void* pLocal1 = FOpenFile((void*)"Data\\Global\\Monsters\\GreenBlood.dat", 1);
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = bc::AllocatorInstance();
    g_0000000149D5D970 = (unsigned char*)((Interface_140499150*)pLocal2)->vf1(256, 16);
    memset(g_0000000149D5D970, 0, 256);
    FReadFile((Object_1419A8F70_1*)pLocal1, g_0000000149D5D970, (void*)256, 0);
    sub_00000001419A8F50(pLocal1);
}
