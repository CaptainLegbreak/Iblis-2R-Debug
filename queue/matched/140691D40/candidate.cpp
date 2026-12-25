// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140691D40)(void*, int, int);

extern int g_0000000145C6CFC0[];   // 0x0000000145C6CFC0
extern Fn_140691D40 g_0000000149973340[];   // 0x0000000149973340
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs this caller does not show the class behind the pointer
unsigned long long sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs eight bytes of the result are used here

// 0x0000000140691D40
void sub_0000000140691D40(void* pArg1)
{
    unsigned char* pLocal1 = (unsigned char*)sub_0000000140A80730(pArg1);
    if (!pLocal1)
        return;
    if (!pLocal1[0])
        return;
    int nLocal2 = MonsterUniqueTestFlag(pArg1, 8);
    for (unsigned int nLocal3 = 0; nLocal3 < 4; ++nLocal3)
    {
        int nLocal4 = g_0000000145C6CFC0[(unsigned long long)nLocal3];
        if (g_0000000149973340[nLocal4])
            g_0000000149973340[nLocal4](pArg1, nLocal4, nLocal2);
    }
    for (int nLocal5 = 0; nLocal5 < 9; ++nLocal5)
    {
        int nLocal6 = pLocal1[nLocal5];
        if (g_0000000149973340[nLocal6])
            g_0000000149973340[nLocal6](pArg1, nLocal6, nLocal2);
    }
}
