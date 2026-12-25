// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1440040E0;
struct Object_1440040E0
{
    void* _unk0x00[2];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_000000014197AA50();   // 0x000000014197AA50
class SaveSystem
{
// iblis: differs this caller does not show the class behind the pointer
public:
    static void* Get();   // 0x00000001419D0F70
};
bool sub_0000000144009A60(void*, int, void*);   // 0x0000000144009A60
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014400AB60(void*, void*);   // 0x000000014400AB60

// 0x00000001440040E0
bool sub_00000001440040E0(void* pArg1, Buffer* pArg2)
{
    if (sub_000000014197AA50() != 1)
    {
        bool bLocal1 = true;
        FreeBuffer(*pArg2);
        return bLocal1;
    }
    void* pLocal2 = SaveSystem::Get();
    Object_1440040E0 tLocal3;
    void* pLocal4 = *(void**)sub_000000014400AB60(&tLocal3, pArg2);
    void* pLocal5 = pLocal4;
    int nLocal6 = sub_0000000140367E00();
    bool bLocal7 = sub_0000000144009A60(pLocal2, nLocal6, pLocal5);
    FreeBuffer(*pArg2);
    return bLocal7;
}
