// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404D53E0;
struct Object_1404D53E0_1;
struct Object_1404D53E0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1404D53E0
{
    char _unk0x00[0x20];
};

extern void* g_000000014995E908;   // 0x000000014995E908
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_00000001404772F0(void*);   // 0x00000001404772F0
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
bool sub_00000001404DC2B0(void*, unsigned char);   // 0x00000001404DC2B0
void* sub_00000001419D0840(void*, void*, int, void*);   // 0x00000001419D0840
void* sub_00000001419D0F70();   // 0x00000001419D0F70

// 0x00000001404D53E0
bool sub_00000001404D53E0()
{
    int nLocal1 = sub_0000000140367E00();
    void* pLocal2 = sub_00000001419D0F70();
    void* pLocal3 = g_000000014995E908;
    Object_1404D53E0 tLocal4;
    sub_00000001419D0840(pLocal2, &tLocal4, nLocal1, pLocal3);
    if (sub_0000000140477AE0(&tLocal4))
    {
        Object_1404D53E0_1 tLocal5 = {};
        void* pLocal6 = sub_0000000140477BC0(&tLocal4);
        unsigned char nLocal7 = tLocal5.n00;
        bool bLocal8 = sub_00000001404DC2B0(pLocal6, nLocal7);
        sub_00000001404772F0(&tLocal4);
        return bLocal8;
    }
    bool bLocal9 = false;
    sub_00000001404772F0(&tLocal4);
    return bLocal9;
}
