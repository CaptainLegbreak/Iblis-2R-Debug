// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14036F300;
#pragma pack(push, 1)
struct Object_14036F300
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned char _unk0x03;
};
#pragma pack(pop)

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
void sub_0000000140489010(int);   // 0x0000000140489010
int sub_000000014049F820(void*, int, int, int, unsigned short);   // 0x000000014049F820
// iblis: differs the caller passes 2 bytes
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x000000014036F300
void sub_000000014036F300()
{
    int nLocal1 = sub_0000000140367E00();
    g_0000000149947AF0 = 16;
    g_0000000149D2C1AC = 0;
    g_0000000149D2C1C8 = 0;
    g_0000000149D2C1B4 = 0;
    sub_0000000140489010(nLocal1);
    if (!gfGameRunning)
    {
        return;
    }
    void* pLocal2 = sub_000000014039CEC0(nLocal1);
    if (!UnitGetType((UNIT*)pLocal2))
    {
        int nLocal3 = sub_0000000140536C90();
        int nLocal4 = sub_0000000140536CA0();
        Object_14036F300 tLocal5;
        tLocal5.n00 = (unsigned char)sub_0000000140368350(&nLocal3, &nLocal4);
        if (tLocal5.n00)
        {
            tLocal5.n01 = sub_00000001403682C0();
            sub_000000014049F820(pLocal2, 2, nLocal3, nLocal4, tLocal5.n01);
        }
    }
}
