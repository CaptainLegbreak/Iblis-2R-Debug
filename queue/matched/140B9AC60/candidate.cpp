extern unsigned short g_00000001499BFA20;   // 0x00000001499BFA20
// iblis: differs unsigned short gives the zero-extending load the target uses
extern void* g_0000000149E93050[];   // 0x0000000149E93050

// 0x0000000140B9AC60
unsigned short GameGetNextId()
{
    __declspec(align(2)) unsigned short nStartId = g_00000001499BFA20;
    __declspec(align(2)) unsigned short nNextId = g_00000001499BFA20;
    ++g_00000001499BFA20;
    __declspec(align(4)) unsigned short nGameId = nNextId;
    if (g_00000001499BFA20 > 0x400)
        g_00000001499BFA20 = 1;
    while (((long long*)g_0000000149E93050)[nGameId - 1] != 0)
    {
        __declspec(align(2)) unsigned short nCandidateId = g_00000001499BFA20;
        ++g_00000001499BFA20;
        nGameId = nCandidateId;
        if (g_00000001499BFA20 > 0x400)
            g_00000001499BFA20 = 1;
        if (nGameId == nStartId)
            return 0;
    }
    ((long long*)g_0000000149E93050)[nGameId - 1] = -1;
    return nGameId;
}
