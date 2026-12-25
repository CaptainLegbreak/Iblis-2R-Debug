// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407C6820;
struct Object_1407C6820_1;
struct Object_1407C6820_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1407C6820
{
    void* _unk0x00[3];
};

extern void* g_0000000149982310;   // 0x0000000149982310
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void sub_00000001407C1DC0(void*, unsigned char);   // 0x00000001407C1DC0
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};

// 0x00000001407C6820
void sub_00000001407C6820(void* pArg1)
{
    void* pLocal1 = SaveSystem::Get();
    void* pLocal2 = g_0000000149982310;
    Object_1407C6820 tLocal3;
    sub_00000001419D0A00(pLocal1, &tLocal3, 0, pLocal2);
    Object_1407C6820_1 tLocal4 = {};
    sub_00000001407C1DC0(&tLocal3, tLocal4.n00);
    sub_000000014041C7D0(&tLocal3);
}
