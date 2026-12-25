// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_143240A80)(int);
struct Object_143240A80;
struct Object_143240A80_1;
struct Object_143240A80_1
{
    char _unk0x00[0x368];
    char** p368;                            // 0x368
    unsigned int n370;                      // 0x370
    char _unk0x374[0x1C];
    Object_143240A80* p390;                 // 0x390
};
struct Object_143240A80
{
    char _unk0x00[0x28];
    Fn_143240A80 p28;                       // 0x28
    unsigned short* p30;                    // 0x30
};

// 0x0000000143240A80
int sub_0000000143240A80(Object_143240A80_1* pArg1, int nArg2)
{
    Object_143240A80* pLocal1 = pArg1->p390;
    if (nArg2 < 0 || nArg2 > 255)
        return -1;
    char* pLocal2 = (char*)pLocal1->p28(pLocal1->p30[nArg2]);
    for (unsigned int nLocal3 = 0; nLocal3 < pArg1->n370; ++nLocal3)
    {
        char* pLocal4 = pArg1->p368[(unsigned long long)nLocal3];
        if (pLocal4 && pLocal4[0] == pLocal2[0] && !strcmp(pLocal4, pLocal2))
            return nLocal3;
    }
    return -1;
}
