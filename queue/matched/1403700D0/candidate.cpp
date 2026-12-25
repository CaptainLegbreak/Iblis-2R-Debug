// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record1412C6E60Strc;
struct Object_1403700D0;
struct Object_1403700D0_1;
struct Object_140387C60;
struct Object_1403700D0_1
{
    char _unk0x00[0x10];
};
struct Object_1403700D0
{
    char _unk0x00[0x10];
};
struct Object_140387C60
{
    void operator=(void*);   // 0x0000000140387C60
};

extern int gnGameType;   // 0x0000000149D2BB1C
extern char g_0000000149D2BB58[];   // 0x0000000149D2BB58
extern char g_0000000149D2BB98[];   // 0x0000000149D2BB98
extern char g_0000000149D2C0C8[];   // 0x0000000149D2C0C8
extern char g_0000000149D2C19E;   // 0x0000000149D2C19E
void sub_000000014036FF40(void*, unsigned char);   // 0x000000014036FF40
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140386F50(void*);   // 0x0000000140386F50
void* sub_0000000140390C30();   // 0x0000000140390C30
int sub_0000000140397E90(D2Record1412C6E60Strc*);   // 0x0000000140397E90
void sub_0000000140399A30(void*);   // 0x0000000140399A30
void* sub_000000014039A520(void*);   // 0x000000014039A520
void* DesecrateGetNextZoneStartTime(void*);   // 0x0000000140A0D460
void* sub_0000000140A0D5A0(void*);   // 0x0000000140A0D5A0
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140A2E7D0(void*, unsigned char);   // 0x0000000140A2E7D0
void SrvProcessMsgs();   // 0x0000000140B967B0
int SrvProcessAllGames(int);   // 0x0000000140B96C00
void sub_0000000140B96CF0(int);   // 0x0000000140B96CF0
void sub_0000000140B97C40();   // 0x0000000140B97C40

// 0x00000001403700D0
unsigned char sub_00000001403700D0(int nArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_0000000140A2E750();
    sub_0000000140A2E7D0(pLocal2, 0);
    bool bLocal3 = gnGameType == 0 || gnGameType == 5 || gnGameType == 7;
    bool bLocal4 = gnGameType == 6 || gnGameType == 8;
    if (bLocal3 || bLocal4)
    {
        long long nLocal5 = (long long)sub_0000000140390C30();
        if (bLocal3)
        {
            SrvProcessMsgs();
            while (SrvProcessAllGames(nArg1))
            {
                if ((unsigned char)sub_0000000140397E90((D2Record1412C6E60Strc*)g_0000000149D2BB98) && nLocal5 >= *(long long*)sub_000000014039A520(g_0000000149D2BB98))
                {
                    sub_0000000140B97C40();
                    sub_0000000140399A30(g_0000000149D2BB98);
                    Object_1403700D0 tLocal6;
                    ((Object_140387C60*)g_0000000149D2BB98)->operator=(sub_0000000140A0D5A0(&tLocal6));
                    sub_0000000140386F50(&tLocal6);
                }
                if ((unsigned char)sub_0000000140397E90((D2Record1412C6E60Strc*)g_0000000149D2C0C8) && nLocal5 >= *(long long*)sub_000000014039A520(g_0000000149D2C0C8))
                {
                    sub_0000000140B97C40();
                    sub_0000000140399A30(g_0000000149D2C0C8);
                    Object_1403700D0_1 tLocal7;
                    ((Object_140387C60*)g_0000000149D2C0C8)->operator=(DesecrateGetNextZoneStartTime(&tLocal7));
                    sub_0000000140386F50(&tLocal7);
                }
                sub_0000000140B96CF0(nArg1);
                nLocal1 = 1;
            }
        }
        if ((unsigned char)sub_0000000140397E90((D2Record1412C6E60Strc*)g_0000000149D2BB58) && nLocal5 >= *(long long*)sub_000000014039A520(g_0000000149D2BB58))
        {
            char cLocal8 = g_0000000149D2C19E;
            sub_000000014036FF40(&nLocal5, cLocal8);
        }
    }
    void* pLocal9 = sub_0000000140A2E750();
    sub_0000000140A2E7D0(pLocal9, 1);
    return nLocal1;
}
