// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140E9D560;
struct UNIT;
struct D2MonStatsTxt;
struct Object_140E9D630_1;
struct Object_140E9D630_2;
struct Object_140E9D630_3;
struct D2MonStatsTxt
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[1];
};
struct Object_140E9D630_1
{
    char _unk0x00[0x1D4];
    unsigned char n1D4;                 // 0x1D4
};
struct Object_140E9D630_2
{
    long long _unk0x00[2];
};
struct Object_140E9D630_3
{
    int n00;                            // 0x00
};

int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int AiHasSkill(UNIT*, int);   // 0x0000000140E906A0
void sub_0000000140E9BF40(void*);   // 0x0000000140E9BF40
bool sub_0000000140E9C110(void*);   // 0x0000000140E9C110
void* sub_0000000140E9C160(void*);   // 0x0000000140E9C160
void* sub_0000000140E9CD60(void*);   // 0x0000000140E9CD60
int sub_0000000140E9D560(Object_140E9D560*);   // 0x0000000140E9D560
void GAME_ProcessColossalAI(void*, void*, void*);   // 0x0000000140E9DA30
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E9D630
int sub_0000000140E9D630(void* pArg1, void* pArg2, D2MonStatsTxt* pArg3, unsigned long long nArg4)
{
    int nLocal4 = (short)pArg3->a1C4[nArg4];
    unsigned char nLocal5 = ((Object_140E9D630_1*)((char*)pArg3 + nArg4))->n1D4;
    if (!AiHasSkill((UNIT*)pArg2, nLocal4))
    {
        return 0;
    }
    unsigned int nLocal6 = sub_0000000140E9D560((Object_140E9D560*)pArg1);
    if (nLocal6 > 0)
    {
        Object_140E9D630_2 tLocal7;
        GAME_ProcessColossalAI(&tLocal7, pArg1, pArg2);
        if (!sub_0000000140E9C110(&tLocal7))
        {
            int nLocal1 = 0;
            sub_0000000140E9BF40(&tLocal7);
            return nLocal1;
        }
        Object_140E9D630_3* pLocal8 = (Object_140E9D630_3*)sub_0000000140E9CD60(sub_0000000140E9C160(&tLocal7));
        if (!pLocal8->n00)
        {
            if (sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal5, nLocal4, 0, 0, 0, 0))
            {
                pLocal8->n00 = 1;
                int nLocal2 = 1;
                sub_0000000140E9BF40(&tLocal7);
                return nLocal2;
            }
        }
        else
        {
            if (nLocal6 > 1 && pLocal8->n00 == 1 && sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal5, nLocal4, 0, 0, 0, 0))
            {
                pLocal8->n00 = 2;
                int nLocal3 = 1;
                sub_0000000140E9BF40(&tLocal7);
                return nLocal3;
            }
        }
        sub_0000000140E9BF40(&tLocal7);
    }
    return 0;
}
