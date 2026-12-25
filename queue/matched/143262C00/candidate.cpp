// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct TT_FaceRec_;
struct TT_FaceRec_
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};

int sub_0000000143260D20(TT_FaceRec_*, unsigned int, char**);   // 0x0000000143260D20

// 0x0000000143262C00
int sub_0000000143262C00(TT_FaceRec_* pArg1, void* pArg2)
{
    TT_FaceRec_* pLocal1 = pArg1;
    unsigned int nLocal2 = 0xFFFFFFFF;
    if ((int)pArg1->n10 < 0)
        return 0;
    else if (pArg1->n10 < -1)
        nLocal2 = pArg1->n10;
    else
    {
        do
        {
        } while (0);
    }
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        void* pLocal4;
        int nLocal5;
        if ((nLocal5 = sub_0000000143260D20(pLocal1, nLocal3, (char**)(&pLocal4))) != 0)
            continue;
        if (!strcmp((const char*)pArg2, (const char*)pLocal4))
            return nLocal3;
    }
    return 0;
}
