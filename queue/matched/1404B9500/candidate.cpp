// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct UNIT;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern unsigned short g_000000014995B600;   // 0x000000014995B600
extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern int g_0000000149D5F9D0;   // 0x0000000149D5F9D0
extern int g_0000000149D5F9D4;   // 0x0000000149D5F9D4
D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404BF720(unsigned char);   // 0x00000001404BF720
void sub_00000001404BFA60();   // 0x00000001404BFA60
int RosterPetsCountOfType(void*, int, unsigned char);   // 0x0000000140510FF0
int sub_00000001405111B0(void*, int, int);   // 0x00000001405111B0
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x00000001404B9500
void sub_00000001404B9500(int nArg1)
{
    sub_0000000140601530(2, nullptr, 0, 0, 0);
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF;
    g_0000000149D5F9D0 = nArg1;
    g_0000000149D5F9D4 = g_0000000149D5F8BC;
    if (g_0000000149D5F9D0 >= 10)
        return;
    if (sub_00000001405111B0(sub_000000014039CEC0(sub_0000000140367E00()), 7, 0) != -1 || !sub_000000014036B040() && (RosterPetsCountOfType(sub_000000014039CEC0(sub_0000000140367E00()), 7, 0) || g_000000014995B600 != 0xFFFF))
    {
        sub_00000001404BFA60();
        return;
    }
    sub_00000001404BF720(nLocal1);
}
