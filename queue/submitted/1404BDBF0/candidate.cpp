// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct UNIT;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern unsigned char g_0000000149D5F800;   // 0x0000000149D5F800
extern unsigned short g_0000000149D5F80C;   // 0x0000000149D5F80C
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned long long sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs eight bytes of the result are used here
bool sub_00000001404BB350(unsigned char);   // 0x00000001404BB350
unsigned short sub_00000001404BDAF0(unsigned short);   // 0x00000001404BDAF0
void sub_00000001405FA470(void*, int);   // 0x00000001405FA470
void sub_00000001405FA4D0(void*, unsigned short, void*);   // 0x00000001405FA4D0
// iblis: differs this caller does not show the class behind the pointer
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001404BDBF0
bool sub_00000001404BDBF0(int nArg1, int nArg2, int nArg3)
{
    if (g_0000000149D5F800 == 1)
    {
        unsigned short nLocal1 = sub_00000001404BDAF0(g_0000000149D5F80C);
        if (nLocal1 != 0xFFFF && sub_00000001404B9350())
        {
            g_0000000149D5F80C = nLocal1;
            sub_00000001405FA4D0((void*)sub_00000001404B9350(), nLocal1, (void*)sub_00000001404BDBF0);
            sub_00000001405FA470((void*)sub_00000001404BDBF0, 0);
            return true;
        }
    }
    g_0000000149D5F800 = 0;
    sub_00000001405FA470(nullptr, nArg1);
    unsigned char nLocal2 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    sub_00000001404BB350(nLocal2);
    return true;
}
