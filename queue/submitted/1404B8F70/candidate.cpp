// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B8F70;
struct Object_1404B8F70_1;
struct Object_1404B8F70_1
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
};
struct Object_1404B8F70
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

extern unsigned short g_000000014995B600;   // 0x000000014995B600
extern char g_0000000149D5F7E8[];   // 0x0000000149D5F7E8
extern unsigned char g_0000000149D5F801;   // 0x0000000149D5F801
void sub_00000001404B7F60();   // 0x00000001404B7F60
void sub_00000001404B8000();   // 0x00000001404B8000
void* sub_00000001404C8B30(void*, void*);   // 0x00000001404C8B30
void* sub_00000001404CE1C0(void*);   // 0x00000001404CE1C0

// 0x00000001404B8F70
void sub_00000001404B8F70()
{
    g_000000014995B600 = 0xFFFF;
    sub_00000001404B8000();
    sub_00000001404B7F60();
    g_0000000149D5F801 = 0;
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_00000001404CE1C0(g_0000000149D5F7E8); ++nLocal1)
    {
        ((Object_1404B8F70*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal1))->n18 = 0;
        ((Object_1404B8F70_1*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal1))->n19 = 0;
    }
}
