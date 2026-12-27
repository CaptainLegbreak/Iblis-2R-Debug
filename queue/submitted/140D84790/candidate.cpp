// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090B9F0;
struct Object_140D84790;
struct D2InactiveMonsterStrc;
struct Object_140D84790_2;
struct Object_140D84790_3;
struct Object_140D84790
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[2];
};
struct D2InactiveMonsterStrc
{
    int nX;                             // 0x00
    int nY;                             // 0x04
    int nClassId;                       // 0x08
};
struct Object_140D84790_2
{
    long long _unk0x00[38];
};
struct Object_140D84790_3
{
    char n00;                           // 0x00
};

void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D84790
void sub_0000000140D84790(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, D2InactiveMonsterStrc* pArg6, int nArg7, int nArg8)
{
    Object_140D84790 tLocal1;
    sub_000000014090B9F0((Object_14090B9F0*)pArg2, &tLocal1);
    LogWrite("SUnitInactive", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp", 0x63F, "INACTIVE: reactivated monster can't be placed, level %i: Case: %i, CL: %i, X: %i, Y: %i, BCGX: %i, BCGY: %i, SGX: %i, SGY: %i", nArg7, nArg3, pArg6->nClassId, pArg6->nX, pArg6->nY, tLocal1.n00, tLocal1.n04, tLocal1.n08, tLocal1.n0C);
    if (nArg8)
    {
        int nLocal2 = tLocal1.n04;
        for (; nLocal2 < tLocal1.n04 + tLocal1.n0C; ++nLocal2)
        {
            Object_140D84790_2 tLocal4;
            unsigned long long nLocal3 = (unsigned long long)(&tLocal4);
            int nLocal5 = tLocal1.n00;
            for (; nLocal5 < tLocal1.n00 + tLocal1.n08; ++nLocal5)
            {
                if (!(unsigned short)sub_0000000140A355A0(pArg2, nLocal5, nLocal2, 3, 0x3C01))
                {
                    ((Object_140D84790_3*)nLocal3)->n00 = 49;
                }
                else
                {
                    ((Object_140D84790_3*)nLocal3)->n00 = 48;
                }
                if (nArg4 == nLocal5 && nArg5 == nLocal2)
                {
                    if (((Object_140D84790_3*)nLocal3)->n00 == 48)
                    {
                        ((Object_140D84790_3*)nLocal3)->n00 = 78;
                    }
                    else
                    {
                        ((Object_140D84790_3*)nLocal3)->n00 = 89;
                    }
                }
                ++nLocal3;
            }
            ((Object_140D84790_3*)nLocal3)->n00 = 10;
            ++nLocal3;
            ((Object_140D84790_3*)nLocal3)->n00 = 0;
            LogWrite("SUnitInactive", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp", 0x659, "%s", &tLocal4);
        }
    }
}
