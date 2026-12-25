// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404E6290;
struct Object_1404E6290_1;
struct Object_1404E6290_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1404E6290
{
    void* _unk0x00[3];
};

extern void* g_00000001499619A8;   // 0x00000001499619A8
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void sub_00000001404E7900(void*, unsigned char);   // 0x00000001404E7900
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};

// 0x00000001404E6290
void sub_00000001404E6290()
{
    void* pLocal1 = SaveSystem::Get();
    void* pLocal2 = g_00000001499619A8;
    Object_1404E6290 tLocal3;
    sub_00000001419D0A00(pLocal1, &tLocal3, 0, pLocal2);
    Object_1404E6290_1 tLocal4 = {};
    sub_00000001404E7900(&tLocal3, tLocal4.n00);
    sub_000000014041C7D0(&tLocal3);
}
