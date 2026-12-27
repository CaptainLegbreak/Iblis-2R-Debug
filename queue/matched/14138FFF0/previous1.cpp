// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14138FFF0;
struct Object_14138FFF0_1;
struct Object_14138FFF0_2;
struct Object_14138FFF0_3;
struct Object_14138FFF0_4;
struct Object_14138FFF0_5;
struct Object_14138FFF0_6;
struct Object_14138FFF0_7;
struct Object_14138FFF0_8;
struct Object_14138FFF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14138FFF0_1
{
    Object_14138FFF0_2* p00;            // 0x00
};
struct Object_14138FFF0_2
{
    char _unk0x00[0x1758];
    unsigned char n1758;                // 0x1758
};
struct Object_14138FFF0_3
{
    void* _unk0x00[3];
};
struct Object_14138FFF0_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14138FFF0_5
{
    void* _unk0x00[4];
};
struct Object_14138FFF0_6
{
    char _unk0x00[0xDA];
    unsigned char nDA;                  // 0xDA
    unsigned char nDB;                  // 0xDB
};
struct Object_14138FFF0_7
{
    void* _unk0x00[2];
};
struct Object_14138FFF0_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_00000001403A86A0(unsigned char, int);   // 0x00000001403A86A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_000000014114F330(void*, void*, UNIT*, int, unsigned short);   // 0x000000014114F330
void* sub_0000000141199830(void*, void*, void*);   // 0x0000000141199830
bool sub_00000001412D3CD0(void*, void*);   // 0x00000001412D3CD0
void* sub_00000001413845C0(void*);   // 0x00000001413845C0
void* sub_00000001413E3740(void*, void*);   // 0x00000001413E3740
void* sub_00000001413E80E0(void*, void*, void*);   // 0x00000001413E80E0

// 0x000000014138FFF0
void sub_000000014138FFF0(Object_14138FFF0_1* pArg1, int nArg2, Object_14138FFF0* pArg3, void* pArg4, Object_14138FFF0_4* pArg5)
{
    void* pLocal1 = pArg3->p08;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pLocal1);
    if (pLocal1 && (!UnitGetType((UNIT*)pLocal1) || UnitGetType((UNIT*)pLocal1) == 1))
    {
        void* pLocal3 = &pArg1->p00->n1758;
        Object_14138FFF0_3 tLocal4;
        sub_00000001413E80E0(pLocal3, &tLocal4, &pArg5->n08);
        void* pLocal5 = &pArg1->p00->n1758;
        Object_14138FFF0_5 tLocal6;
        if (sub_00000001412D3CD0(&tLocal4, sub_00000001413E3740(pLocal5, &tLocal6)))
        {
            int nLocal7 = -1;
            unsigned short nLocal8 = 0;
            Object_14138FFF0_6* pLocal9 = (Object_14138FFF0_6*)sub_00000001403A86A0(nLocal2, pArg5->n00);
            if (pLocal9)
            {
                nLocal8 = (unsigned short)pLocal9->nDB;
                if (pLocal9->nDA)
                {
                    nLocal7 = pLocal9->nDA;
                }
            }
            void* pLocal10 = pArg1->p00;
            Object_14138FFF0_7 tLocal12;
            void* pLocal11 = &tLocal12;
            void* pLocal13 = sub_0000000141199830(pLocal11, &((Object_14138FFF0_8*)sub_00000001413845C0(&tLocal4))->n08, 0);
            sub_000000014114F330(pLocal10, pLocal13, (UNIT*)pLocal1, nLocal7, nLocal8);
        }
    }
}
