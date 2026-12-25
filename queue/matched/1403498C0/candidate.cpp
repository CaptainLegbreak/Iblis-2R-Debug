// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403498C0;
struct Object_1403498C0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

extern int g_0000000149945174;   // 0x0000000149945174
void sub_0000000140368F60();   // 0x0000000140368F60
void* sub_00000001403AC8C0();   // 0x00000001403AC8C0
bool sub_000000014199DB70();   // 0x000000014199DB70
void sub_00000001419D01F0(void*, int);   // 0x00000001419D01F0
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};

// 0x00000001403498C0
unsigned char sub_00000001403498C0(Object_1403498C0* pArg1)
{
    if (g_0000000149945174 == 0)
    {
        void* pLocal1 = SaveSystem::Get();
        int nLocal2 = pArg1->n0C;
        sub_00000001419D01F0(pLocal1, nLocal2);
    }
    sub_00000001403AC8C0();
    sub_000000014199DB70();
    sub_0000000140368F60();
    return 1;
}
