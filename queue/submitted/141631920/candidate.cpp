// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141631920;
struct Object_141631920
{
    char _unk0x00[0x180];
    void* p180;                             // 0x180
};

void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
class blz
{
public:
    static unsigned long long GetSystemTime();   // 0x0000000143794CB0
};

// 0x0000000141631920
void* sub_0000000141631920(Object_141631920* pArg1, void** pArg2)
{
    void* pLocal1 = pArg1->p180;
    void* pLocal2 = (void*)blz::GetSystemTime();
    *pArg2 = sub_0000000140419150(pLocal1, pLocal2);
    return pArg2;
}
