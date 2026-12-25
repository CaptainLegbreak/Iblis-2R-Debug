// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct D2ClientStrc
{
    void** p00;                             // 0x00
};

D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x00000001404B3660
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x00000001404AFEE0
void* sub_00000001404AFEE0(UNIT* pArg1)
{
    D2ClientStrc* pLocal1 = SUNIT_GetClientFromPlayer(pArg1);
    void** pLocal2 = pLocal1->p00;
    return pLocal2 ? *pLocal2 : nullptr;
}
