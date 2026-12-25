// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404D5540;
struct Object_1404D5540_1;
struct Object_1404D5540_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1404D5540
{
    void* _unk0x00[3];
};

extern void* g_000000014995E908;   // 0x000000014995E908
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void sub_000000014047A0B0(void*, unsigned char);   // 0x000000014047A0B0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001404DC430(void*, unsigned char);   // 0x00000001404DC430
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};

// 0x00000001404D5540
void sub_00000001404D5540()
{
    int nLocal1 = sub_0000000140367E00();
    void* pLocal2 = SaveSystem::Get();
    void* pLocal3 = g_000000014995E908;
    Object_1404D5540 tLocal4;
    sub_00000001419D0A00(pLocal2, &tLocal4, nLocal1, pLocal3);
    Object_1404D5540_1 tLocal5 = {};
    sub_00000001404DC430(&tLocal4, tLocal5.n00);
    sub_000000014047A0B0(&tLocal4, 0);
    sub_000000014041C7D0(&tLocal4);
}
