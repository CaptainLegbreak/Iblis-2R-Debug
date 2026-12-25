// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2PlayerDataStrc;
struct Object_140D780D0;
struct Object_140D780D0_1;
struct Object_140D7AC50;
struct UNIT;
struct Object_140D780D0_1
{
    char _unk0x00[0x10];
    Object_140D780D0* p10;                  // 0x10
};
struct Object_140D780D0
{
    char _unk0x00[0x10];
    Object_140D780D0_1* p10;                // 0x10
    Object_140D780D0* p18;                  // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                         // 0x98
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0
void sub_0000000140D7AC50(D2GameStrc*, void*, void(*)(void*,void*,void*,void*), void*, Object_140D7AC50**, unsigned char);   // 0x0000000140D7AC50

// 0x0000000140D780D0
void sub_0000000140D780D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned char nArg6)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg2);
    void* pLocal2 = pLocal1->pPetList;
    if (!pLocal2)
        return;
    Object_140D780D0* pLocal3 = (Object_140D780D0*)sub_0000000140D78CD0(pArg1->nDataSet, pLocal2, nArg5);
    if (pLocal3)
    {
        unsigned char nLocal4 = 0;
        sub_0000000140D7AC50(pArg1, pArg2, (void(*)(void*,void*,void*,void*))pArg3, pArg4, (Object_140D7AC50**)pLocal3, 0);
        if (nArg6 && pLocal3->p10)
        {
            Object_140D780D0* pLocal5 = pLocal3->p10->p10;
            while (pLocal5)
            {
                if (pLocal5 != pLocal3)
                    sub_0000000140D7AC50(pArg1, pArg2, (void(*)(void*,void*,void*,void*))pArg3, pArg4, (Object_140D7AC50**)pLocal5, 0);
                pLocal5 = pLocal5->p18;
            }
        }
    }
}
