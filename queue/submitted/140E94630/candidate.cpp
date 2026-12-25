// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E94630;
struct Object_140E94630_1;
struct UNIT;
struct Object_140E94630_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    short n08;                              // 0x08
};
struct Object_140E94630
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
};

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0
void* sub_0000000140E95730(void*);   // 0x0000000140E95730
void* sub_0000000140E95750(void*);   // 0x0000000140E95750
bool sub_0000000140E95780(void*);   // 0x0000000140E95780
bool sub_0000000140E957D0(void*);   // 0x0000000140E957D0
void* sub_0000000140E96640(void*);   // 0x0000000140E96640
void* sub_0000000140E96850(void*);   // 0x0000000140E96850

// 0x0000000140E94630
int sub_0000000140E94630(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp", 48);
    int nLocal2 = UnitGetType(pArg1);
    void* pLocal3 = sub_0000000140914660(0, 0, nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    sub_0000000140911120(pArg1, pLocal3, 1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal5 = 0;
    void* pLocal6 = pArg2;
    Object_140E94630* pLocal7 = (Object_140E94630*)sub_0000000140E96640(pLocal6);
    for (Object_140E94630* pLocal8 = (Object_140E94630*)sub_0000000140E96850(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_140E94630* pLocal9 = pLocal7;
        if (sub_0000000140E95780(&pLocal9->n00))
        {
            int nLocal10 = pLocal9->n18;
            Object_140E94630_1* pLocal11 = (Object_140E94630_1*)sub_0000000140E95730(&pLocal9->n00);
            int nLocal12 = pLocal11->n00;
            short nLocal13 = pLocal11->n08;
            StatListSetStat(nLocal4, pLocal3, nLocal10, nLocal12, nLocal13);
            D2GAME_UpdateAttribute(pArg1, nLocal10, nLocal12, pArg1, nLocal13);
            nLocal5 = 1;
        }
        else if (sub_0000000140E957D0(&pLocal9->n00))
        {
            int nLocal14 = pLocal9->n18;
            int nLocal15 = *(int*)sub_0000000140E95750(&pLocal9->n00);
            StatListSetStat(nLocal4, pLocal3, nLocal14, nLocal15, 0);
            D2GAME_UpdateAttribute(pArg1, nLocal14, nLocal15, pArg1, 0);
            nLocal5 = 1;
        }
    }
    return nLocal5;
}
