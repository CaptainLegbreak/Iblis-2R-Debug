// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct UNIT;
struct Object_140D86F80;
struct Object_140D86F80
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D87110(Object_140C9ED20*, UNIT*, void(*)(void*,void*,void*), void*);   // 0x0000000140D87110
void sub_0000000140D87AD0(void*, void*, void*);   // 0x0000000140D87AD0

// 0x0000000140D86F80
int PARTY_AddLivingMemberLevelCallback(void* pArg1, void* pArg2)
{
    Object_140D86F80 tLocal1;
    tLocal1.n00 = 0;
    if (sub_0000000140C9E490(pArg2) == 0xFFFF)
    {
        tLocal1.n00 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
    }
    else
    {
        sub_0000000140D87110((Object_140C9ED20*)pArg1, (UNIT*)pArg2, (void(*)(void*,void*,void*))sub_0000000140D87AD0, &tLocal1);
    }
    return tLocal1.n00;
}
