// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140691E80)(void*, int, int);
struct Object_140691E80;
struct Object_140691E80
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
};

extern int g_0000000145C6CFC0[];   // 0x0000000145C6CFC0
extern Fn_140691E80 g_0000000149973340[];   // 0x0000000149973340
void* sub_0000000140695AA0(void*, void*, void*);   // 0x0000000140695AA0
void* sub_0000000140695B00(void*, void*, void*);   // 0x0000000140695B00
void* sub_00000001406967F0(void*);   // 0x00000001406967F0
void* sub_00000001406968D0(void*);   // 0x00000001406968D0
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs this caller does not show the class behind the pointer
unsigned long long sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs eight bytes of the result are used here

// 0x0000000140691E80
void sub_0000000140691E80(void* pArg1, void* pArg2)
{
    Object_140691E80* pLocal1 = (Object_140691E80*)sub_0000000140A80730(pArg1);
    if (!pLocal1)
        return;
    unsigned char* pLocal2 = &pLocal1->n09;
    int nLocal3 = MonsterUniqueTestFlag(pArg1, 8);
    for (unsigned int nLocal4 = 0; nLocal4 < 4; ++nLocal4)
    {
        int nLocal5 = g_0000000145C6CFC0[(unsigned long long)nLocal4];
        if (g_0000000149973340[nLocal5])
            g_0000000149973340[nLocal5](pArg1, nLocal5, nLocal3);
    }
    void* pLocal6 = pArg2;
    unsigned char* pLocal7 = (unsigned char*)sub_00000001406967F0(pLocal6);
    for (unsigned char* pLocal8 = (unsigned char*)sub_00000001406968D0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        unsigned char nLocal9 = *pLocal7;
        if (!nLocal9)
            continue;
        if ((void*)sub_0000000140695AA0(pLocal1, pLocal2, &nLocal9) != (void*)pLocal2)
            continue;
        int nLocal10 = 0;
        unsigned char* pLocal11 = (unsigned char*)sub_0000000140695B00(pLocal1, pLocal2, &nLocal10);
        if (pLocal11 == pLocal2)
            break;
        *pLocal11 = nLocal9;
        if (g_0000000149973340[(unsigned long long)(unsigned int)nLocal9])
            g_0000000149973340[(unsigned long long)(unsigned int)nLocal9](pArg1, nLocal9, nLocal3);
    }
}
