// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419D5240;
struct Object_1419D5240_1;
struct Object_1419D5240_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1419D5240
{
    void* _unk0x00[3];
};

extern void* g_0000000149A42660;   // 0x0000000149A42660
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
int sub_000000014197C4A0();   // 0x000000014197C4A0
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};
bool sub_00000001419D52D0();   // 0x00000001419D52D0
void sub_00000001419D6400(void*, unsigned char);   // 0x00000001419D6400

// 0x00000001419D5240
unsigned char sub_00000001419D5240()
{
    if (!sub_000000014197C4A0())
        return 0;
    if (!sub_00000001419D52D0())
        return 0;
    void* pLocal1 = SaveSystem::Get();
    void* pLocal2 = g_0000000149A42660;
    Object_1419D5240 tLocal3;
    sub_00000001419D0A00(pLocal1, &tLocal3, 0, pLocal2);
    Object_1419D5240_1 tLocal4 = {};
    sub_00000001419D6400(&tLocal3, tLocal4.n00);
    unsigned char nLocal5 = 1;
    sub_000000014041C7D0(&tLocal3);
    return nLocal5;
}
