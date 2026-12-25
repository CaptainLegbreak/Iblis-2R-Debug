// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

extern int g_0000000149947AF0;   // 0x0000000149947AF0
extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2C1AC;   // 0x0000000149D2C1AC
extern int g_0000000149D2C1B4;   // 0x0000000149D2C1B4
extern int g_0000000149D2C1C8;   // 0x0000000149D2C1C8
int sub_0000000140367E00();   // 0x0000000140367E00
unsigned short sub_00000001403682C0();   // 0x00000001403682C0
bool sub_0000000140368350(void*, void*);   // 0x0000000140368350
// iblis: differs the result is used here
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014049F820(void*, int, int, int, unsigned short);   // 0x000000014049F820
// iblis: differs the caller passes 2 bytes
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x000000014036F240
void sub_000000014036F240()
{
    g_0000000149947AF0 = 8;
    if (!gfGameRunning || !g_0000000149D2C1AC || g_0000000149D2C1B4)
    {
        return;
    }
    g_0000000149D2C1C8 = 1;
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    unsigned short nLocal2 = sub_00000001403682C0();
    if (!UnitGetType((UNIT*)pLocal1))
    {
        int nLocal3 = sub_0000000140536C90();
        int nLocal4 = sub_0000000140536CA0();
        unsigned char nLocal5 = (unsigned char)sub_0000000140368350(&nLocal3, &nLocal4);
        if (nLocal5)
        {
            sub_000000014049F820(pLocal1, 1, nLocal3, nLocal4, nLocal2);
        }
    }
}
