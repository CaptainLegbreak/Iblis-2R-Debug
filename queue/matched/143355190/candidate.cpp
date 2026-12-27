// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001432D8F90(void*, unsigned char, unsigned char, int);   // 0x00000001432D8F90
// iblis: differs the types here are placeholders, and the code is the same

namespace pm_dx12 { namespace Instance { void* MakeResult(void* pArg1, void* pArg2, int hr); } }

// 0x0000000143355190
void* pm_dx12::Instance::MakeResult(void* pArg1, void* pArg2, int hr)
{
    switch (hr)
    {
    case 0:
        sub_00000001432D8F90(pArg2, 0, 4, hr);
        return pArg2;
    case -2147024882:
        sub_00000001432D8F90(pArg2, 2, 4, hr);
        return pArg2;
    case -2005270527:
    case -2005270523:
    case -2005270522:
    case -2005270521:
    case -2005270496:
        sub_00000001432D8F90(pArg2, 3, 4, hr);
        return pArg2;
    }
    sub_00000001432D8F90(pArg2, 1, 4, hr);
    return pArg2;
}
