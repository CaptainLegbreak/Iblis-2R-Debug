// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC7A00;
struct Object_143CC7A00
{
    char _unk0x00[0x2F040];
    void* p2F040;                           // 0x2F040
};

extern void* g_00000001485CCD48;   // 0x00000001485CCD48
extern void* g_00000001485CD418;   // 0x00000001485CD418
void* sub_00000001419A0DB0(void*, void*);   // 0x00000001419A0DB0
class blz
{
public:
    static unsigned long long GetSystemTime();   // 0x0000000143794CB0
};
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here
bool sub_0000000143CD7390(void*, void*);   // 0x0000000143CD7390

// 0x0000000143CC7A00
void* sub_0000000143CC7A00(Object_143CC7A00* pArg1, void** pArg2)
{
    if (sub_0000000143C5C640() && sub_0000000143CD7390(pArg1->p2F040, g_00000001485CD418))
    {
        void* pLocal1 = (void*)blz::GetSystemTime();
        *pArg2 = sub_00000001419A0DB0(pLocal1, pArg1->p2F040);
        return pArg2;
    }
    else
    {
        *pArg2 = g_00000001485CCD48;
        return pArg2;
    }
}
