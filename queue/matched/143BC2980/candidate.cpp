// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_143BC2980;
struct Object_143BC2980
{
    void* _unk0x00[34];
};

void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
void sub_0000000143BC1C90(void*, int, int, int, int, int);   // 0x0000000143BC1C90
void sub_0000000143BC1CF0(void*, float, float, float, float, void*);   // 0x0000000143BC1CF0
void sub_0000000143BC1EA0(void*, int, int);   // 0x0000000143BC1EA0
int sub_0000000143BC1F40(void*);   // 0x0000000143BC1F40
int sub_0000000143BC2230(void*, void*, int, void*, int, int, int, int, int, int, int, void*, void*);   // 0x0000000143BC2230

// 0x0000000143BC2980
int sub_0000000143BC2980(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, void* pArg6, int nArg7, int nArg8, int nArg9, float fArg10, float fArg11, float fArg12, float fArg13, void* pArg14, int nArg15, int nArg16, int nArg17, int nArg18, int nArg19, int nArg20, int nArg21, int nArg22, int nArg23)
{
    Object_143BC2980 tLocal1;
    sub_0000000143BC1C90(&tLocal1, nArg3, nArg4, nArg7, nArg8, nArg15);
    sub_0000000143BC1CF0(&tLocal1, fArg10, fArg11, fArg12, fArg13, pArg14);
    sub_0000000143BC1EA0(&tLocal1, nArg19, nArg20);
    long long nLocal2 = (unsigned long long)(unsigned int)sub_0000000143BC1F40(&tLocal1);
    void* pLocal3 = sub_0000000143AE6080(nLocal2);
    if (!pLocal3)
        return 0;
    int nLocal4 = sub_0000000143BC2230(&tLocal1, pArg2, nArg5, pArg6, nArg9, nArg16, nArg17, nArg18, nArg21, nArg22, nArg23, pLocal3, (void*)nLocal2);
    free(pLocal3);
    return nLocal4;
}
