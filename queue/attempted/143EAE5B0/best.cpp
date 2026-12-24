// 0x0000000143EAE5B0  D2Game\src\Game\Clients.cpp
// From Iblis-Codex's CLIENTS_GetClientId (Source/D2Game/GAME/Clients.cpp), with D2R's assert.
#include "D2Assert.h"

struct D2ClientStrc
{
    int dwClientId;
};

// 0x0000000143EAE5B0
int CLIENTS_GetClientId(D2ClientStrc* pClient)
{
#line 172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileLib.cpp"
    D2_ASSERT(BC_VERIFY: hTile);
    return pClient->dwClientId;
}
