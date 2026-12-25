// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404226C0;
struct Object_1404226C0
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_00000001499524E0;   // 0x00000001499524E0
extern char g_0000000149D3DC10[];   // 0x0000000149D3DC10
void* sub_0000000140425B30(void*, int, int, unsigned char);   // 0x0000000140425B30
void sub_0000000140429C90(void*);   // 0x0000000140429C90
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140604E10();   // 0x0000000140604E10
void sub_00000001406CA5C0();   // 0x00000001406CA5C0
int sub_0000000140ADF5A0();   // 0x0000000140ADF5A0

// 0x00000001404226C0
void sub_00000001404226C0()
{
    g_00000001499524E0 = 0;
    sub_0000000140429C90(g_0000000149D3DC10);
    if (sub_0000000140ADF5A0())
    {
        Object_1404226C0 tLocal1 = {};
        unsigned char nLocal2 = tLocal1.n00;
        unsigned char nLocal3 = nLocal2;
        int nLocal4 = sub_0000000140ADF5A0();
        int nLocal5 = nLocal4;
        int nLocal6 = 1;
        unsigned char nLocal7;
        sub_0000000140425B30(&nLocal7, nLocal6, nLocal5, nLocal3);
    }
    sub_0000000140604E10();
    sub_00000001406CA5C0();
}
