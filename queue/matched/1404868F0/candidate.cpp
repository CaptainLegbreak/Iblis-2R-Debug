// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404868F0;
struct Object_1404868F0_1;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404868F0_1
{
    char _unk0x00[0xA3];
    int anA3[1];                            // 0xA3
};
#pragma pack(pop)
struct Object_1404868F0
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};

extern unsigned char g_0000000149D56B78;   // 0x0000000149D56B78
extern unsigned int g_0000000149D56B7C;   // 0x0000000149D56B7C
extern unsigned int g_0000000149D56B80;   // 0x0000000149D56B80
extern int g_0000000149D56B84;   // 0x0000000149D56B84
extern int g_0000000149D56B88;   // 0x0000000149D56B88
extern unsigned int g_0000000149D56B8C;   // 0x0000000149D56B8C
extern int g_0000000149D56B90;   // 0x0000000149D56B90
extern int g_0000000149D56B94;   // 0x0000000149D56B94
extern unsigned int g_0000000149D56B98;   // 0x0000000149D56B98
extern int g_0000000149D56B9C;   // 0x0000000149D56B9C
extern int g_0000000149D56BA0;   // 0x0000000149D56BA0
extern unsigned int g_0000000149D56BA4;   // 0x0000000149D56BA4
extern int g_0000000149D56BA8;   // 0x0000000149D56BA8
extern unsigned int g_0000000149D56BAC;   // 0x0000000149D56BAC
extern int g_0000000149D56BB0;   // 0x0000000149D56BB0
int sub_0000000140367E00();   // 0x0000000140367E00
int GameGetFrameCount();   // 0x00000001403690F0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_0000000140421910();   // 0x0000000140421910
bool sub_0000000140421BE0(int);   // 0x0000000140421BE0
int sub_0000000140421C40(int);   // 0x0000000140421C40
void sub_0000000140421CA0(int, int);   // 0x0000000140421CA0
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
int sub_0000000140421EC0();   // 0x0000000140421EC0
void sub_0000000140486ED0();   // 0x0000000140486ED0
void sub_00000001404B15D0();   // 0x00000001404B15D0
void* sub_0000000140580060();   // 0x0000000140580060
void* sub_0000000140580150();   // 0x0000000140580150
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
int sub_0000000140601990(void*, unsigned char);   // 0x0000000140601990
void* sub_0000000140601A70(int, unsigned char);   // 0x0000000140601A70
void sub_0000000140601ED0(int);   // 0x0000000140601ED0
void sub_0000000140604950();   // 0x0000000140604950
int sub_0000000140604B30();   // 0x0000000140604B30
int sub_0000000140604D60(void*);   // 0x0000000140604D60
void sub_0000000140604DD0(void*, int);   // 0x0000000140604DD0
unsigned long long sub_00000001406EE1C0(int);   // 0x00000001406EE1C0
// iblis: differs eight bytes of the result are used here
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
bool sub_000000014158FA10();   // 0x000000014158FA10
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x00000001404868F0
void sub_00000001404868F0(unsigned int nArg1)
{
    if (g_0000000149D56B78)
    {
        sub_0000000140486ED0();
        return;
    }
    bool bLocal1 = sub_000000014158FA10() || sub_0000000142A47E70(sub_0000000140580150());
    int nLocal2 = sub_0000000140421EC0();
    if (nLocal2 == 0)
    {
        if (!bLocal1)
            sub_0000000140604950();
        return;
    }
    if (nLocal2 != g_0000000149D56B88)
    {
        g_0000000149D56B88 = nLocal2;
        g_0000000149D56B7C = nArg1;
    }
    int nLocal3 = 0;
    Object_1404868F0* pLocal4 = (Object_1404868F0*)sub_00000001406EE1C0(sub_0000000140421910());
    if (pLocal4)
        nLocal3 = pLocal4->n34;
    if (nLocal3 != 0 && !sub_0000000140421BE0(nLocal3))
        nLocal3 = 0;
    int nLocal5 = sub_0000000142A47E70(sub_0000000140580060()) && bLocal1 ? 1 : 0;
    int nLocal6 = 0;
    if (g_0000000149D56B84 == 0)
        nLocal6 = 1;
    if (nLocal5 == 0)
        nLocal6 = 1;
    if (nArg1 - g_0000000149D56B7C >= 75)
        nLocal6 = 1;
    if (g_0000000149D56B84 != nLocal3 && nLocal6 != 0)
    {
        g_0000000149D56B84 = nLocal3;
        g_0000000149D56B8C = nArg1;
    }
    if (nLocal5 == 0)
        sub_0000000140604950();
    if (g_0000000149D56B84 == 0)
        sub_0000000140604950();
    if (g_0000000149D56B90 != 0)
    {
        if (g_0000000149D56B9C != 0 && GameGetFrameCount() >= g_0000000149D56B98)
        {
            sub_0000000140601530(g_0000000149D56B94, nullptr, 0, 0, 0);
            g_0000000149D56B9C = 0;
        }
        if (g_0000000149D56BA8 != 0 && GameGetFrameCount() >= g_0000000149D56BA4)
        {
            UNIT* pLocal7 = UnitGetControl(sub_0000000140367E00());
            if (pLocal7 && !UnitIsDead(pLocal7))
                sub_0000000140601530(g_0000000149D56BA0, pLocal7, 0, 0, 0);
            g_0000000149D56BA8 = 0;
        }
        if (GameGetFrameCount() >= g_0000000149D56BAC)
        {
            g_0000000149D56B90 = 0;
            if (nLocal5 != 0)
                sub_0000000140601ED0(g_0000000149D56B94);
        }
        else
            return;
    }
    if (g_0000000149D56B84 != 0 && nLocal5 != 0 && !sub_0000000140601A70(g_0000000149D56B84, 1))
    {
        int nLocal8 = sub_0000000140421C40(g_0000000149D56B84);
        int nLocal9 = !sub_0000000140604B30() && nLocal8 == 0 ? 2 : 0;
        sub_0000000140604950();
        void* pLocal10 = sub_0000000140601530(g_0000000149D56B84, nullptr, 0, nLocal9, 0);
        sub_0000000140604DD0(pLocal10, nLocal8);
        g_0000000149D56B80 = nArg1;
    }
    if (g_0000000149D56B88 != g_0000000149D56BB0 && nArg1 - g_0000000149D56B7C >= 62)
    {
        sub_00000001404B15D0();
        g_0000000149D56BB0 = g_0000000149D56B88;
    }
    if (g_0000000149D56B84 != 0 && nArg1 > g_0000000149D56B8C + 125)
    {
        Object_1404868F0_1* pLocal11 = (Object_1404868F0_1*)sub_0000000140421DC0(g_0000000149D56B84, nullptr, 0);
        void* pLocal12 = sub_0000000140601A70(g_0000000149D56B84, 1);
        if (pLocal12 && sub_0000000140601990(pLocal12, 0))
        {
            int nLocal13 = sub_0000000140604D60(pLocal12);
            int nLocal14 = 0;
            if (nLocal13 >= 0 && nLocal13 < pLocal11->anA3[0])
                nLocal14 = pLocal11->anA3[0];
            if (nLocal13 >= pLocal11->anA3[0] && nLocal13 < pLocal11->anA3[1])
                nLocal14 = pLocal11->anA3[1];
            if (nLocal13 >= pLocal11->anA3[1] && nLocal13 < pLocal11->anA3[2])
                nLocal14 = pLocal11->anA3[2];
            sub_0000000140421CA0(g_0000000149D56B84, nLocal14);
            g_0000000149D56B8C = nArg1;
        }
    }
}
