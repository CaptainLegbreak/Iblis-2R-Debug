// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140C9BA40;
struct Object_140D7EB40_2;
struct UNIT;
struct Object_140D7E2E0;
struct Object_140D7E2E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
};

void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40
void* sub_0000000140D7EB40(Object_140D7EB40_2*, void*, unsigned char, int);   // 0x0000000140D7EB40
void SUNITPROXY_CountPlayersInLevel(void*, void*, void*);   // 0x0000000140D7EC30
void sub_0000000140D9C1A0(void*, UNIT*, unsigned char);   // 0x0000000140D9C1A0
void sub_0000000140F0F8E0(D2GameStrc*, UNIT*);   // 0x0000000140F0F8E0

// 0x0000000140D7E2E0
void sub_0000000140D7E2E0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140D7E2E0 tLocal1;
    tLocal1.n04 = 0;
    tLocal1.n00 = nArg3;
    switch (nArg3)
    {
    case 1:
        sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))SUNITPROXY_CountPlayersInLevel, &tLocal1);
        sub_0000000140D7EB40((Object_140D7EB40_2*)pArg1, pArg2, 0, !tLocal1.n04);
        break;
    case 40:
        sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))SUNITPROXY_CountPlayersInLevel, &tLocal1);
        sub_0000000140D7EB40((Object_140D7EB40_2*)pArg1, pArg2, 1, !tLocal1.n04);
        break;
    case 75:
        sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))SUNITPROXY_CountPlayersInLevel, &tLocal1);
        sub_0000000140D7EB40((Object_140D7EB40_2*)pArg1, pArg2, 2, !tLocal1.n04);
        break;
    case 103:
        sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))SUNITPROXY_CountPlayersInLevel, &tLocal1);
        sub_0000000140D7EB40((Object_140D7EB40_2*)pArg1, pArg2, 3, !tLocal1.n04);
        break;
    case 109:
        sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))SUNITPROXY_CountPlayersInLevel, &tLocal1);
        sub_0000000140D7EB40((Object_140D7EB40_2*)pArg1, pArg2, 4, !tLocal1.n04);
    }
    switch (nArg4)
    {
    case 1:
        sub_0000000140D9C1A0(pArg1, (UNIT*)pArg2, 0);
        return;
    case 40:
        sub_0000000140D9C1A0(pArg1, (UNIT*)pArg2, 1);
        sub_0000000140F0F8E0((D2GameStrc*)pArg1, (UNIT*)pArg2);
        return;
    case 75:
        sub_0000000140D9C1A0(pArg1, (UNIT*)pArg2, 2);
        return;
        break;
    case 109:
        sub_0000000140D9C1A0(pArg1, (UNIT*)pArg2, 4);
    }
}
