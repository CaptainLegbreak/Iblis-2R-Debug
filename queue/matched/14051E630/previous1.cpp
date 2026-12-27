// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

unsigned short sub_00000001403682C0();   // 0x00000001403682C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014049F820(void*, int, int, int, unsigned short);   // 0x000000014049F820
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_0000000140519870(void*, int);   // 0x0000000140519870

struct Frame_14051E630_1
{
    unsigned short nLocal4;
    unsigned short nLocal5;
    unsigned short nLocal6;
    int nLocal2;
    int nLocal7;
    int nLocal8;
    void* pLocal3;
    void* pLocal1;
};

// 0x000000014051E630
void sub_000000014051E630(void* pArg1)
{
    Frame_14051E630_1 tFrame1;
    tFrame1.pLocal1 = sub_0000000140512880();
    tFrame1.nLocal2 = 0;
    for (; tFrame1.nLocal2 < 8; ++tFrame1.nLocal2)
    {
        if (!sub_0000000140519870(tFrame1.pLocal1, tFrame1.nLocal2))
        {
            tFrame1.pLocal3 = sub_000000014039CEC0(tFrame1.nLocal2);
            if (tFrame1.pLocal3)
            {
                tFrame1.nLocal4 = sub_00000001403682C0();
                tFrame1.nLocal5 = tFrame1.nLocal4;
                tFrame1.nLocal6 = tFrame1.nLocal5;
                tFrame1.nLocal7 = UnitGetGameY((UNIT*)tFrame1.pLocal3);
                tFrame1.nLocal8 = UnitGetGameX((UNIT*)tFrame1.pLocal3);
                sub_000000014049F820(tFrame1.pLocal3, 6, tFrame1.nLocal8, tFrame1.nLocal7, tFrame1.nLocal6);
            }
        }
    }
}
