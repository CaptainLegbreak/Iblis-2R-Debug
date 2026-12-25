// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141422B20;
struct Object_141422B20_1;
struct Object_141422B20_1
{
    void* _unk0x00[2];
};
struct Object_141422B20
{
    char _unk0x00[0xC];
};

void* sub_0000000141420670(void*, void*, void*, unsigned char);   // 0x0000000141420670
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
bool sub_0000000142E6ECD0(void*, void*, void*);   // 0x0000000142E6ECD0

// 0x0000000141422B20
void sub_0000000141422B20(void* pArg1, void* pArg2, void* pArg3)
{
    Object_141422B20 tLocal1;
    Object_141422B20_1 tLocal2;
    tLocal1 = *(Object_141422B20*)sub_0000000141420670(&tLocal2, pArg2, nullptr, 0);
    void* pLocal3 = sub_0000000142B837F0(Renderer::GetInstance());
    sub_0000000142E6ECD0(pLocal3, &tLocal1, pArg3);
}
