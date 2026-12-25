// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F4AB0(void*);   // 0x00000001409F4AB0
int sub_00000001409F57D0(void*);   // 0x00000001409F57D0
void D2GAME_SendP0x9C_ItemAction_DropToGround(void*, void*, void*, int);   // 0x0000000140C7C830
void D2GAME_SendP0x9C_ItemAction_OnGround(void*, void*, void*, int);   // 0x0000000140C7C8B0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140C62AE0
void ITEMMODE_SendGroundItemToClient(void* pArg1, void* pArg2)
{
    if (sub_00000001409F4AB0(pArg1))
    {
        return;
    }
    int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (nLocal1 != 3)
    {
        return;
    }
    void* pLocal2 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg2, 0);
    if (sub_00000001409F57D0(pArg1))
    {
        D2GAME_SendP0x9C_ItemAction_DropToGround(pArg2, pLocal2, pArg1, 0);
        return;
    }
    D2GAME_SendP0x9C_ItemAction_OnGround(pArg2, pLocal2, pArg1, 0);
}
