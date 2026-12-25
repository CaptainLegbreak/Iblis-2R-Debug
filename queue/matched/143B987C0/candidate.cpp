// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B941B0;
struct stbi__context;

void sub_0000000143B941B0(Object_143B941B0*);   // 0x0000000143B941B0
int sub_0000000143B98930(void*);   // 0x0000000143B98930
bool sub_0000000143B99D20(void*);   // 0x0000000143B99D20
void stbi__pnm_skip_whitespace(stbi__context*, char*);   // 0x0000000143BAC860
int stbi__pnm_getinteger(stbi__context*, char*);   // 0x0000000143BAC950

// 0x0000000143B987C0
int sub_0000000143B987C0(Object_143B941B0* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    int nLocal1;
    if (!pArg2)
        pArg2 = &nLocal1;
    if (!pArg3)
        pArg3 = &nLocal1;
    if (!pArg4)
        pArg4 = &nLocal1;
    sub_0000000143B941B0(pArg1);
    char cLocal2 = sub_0000000143B99D20(pArg1);
    char cLocal3 = sub_0000000143B99D20(pArg1);
    if (cLocal2 != 80 || cLocal3 != 53 && cLocal3 != 54)
    {
        sub_0000000143B941B0(pArg1);
        return 0;
    }
    *pArg4 = cLocal3 == 54 ? 3 : 1;
    bool bLocal4 = sub_0000000143B99D20(pArg1);
    stbi__pnm_skip_whitespace((stbi__context*)pArg1, (char*)(&bLocal4));
    *pArg2 = stbi__pnm_getinteger((stbi__context*)pArg1, (char*)(&bLocal4));
    stbi__pnm_skip_whitespace((stbi__context*)pArg1, (char*)(&bLocal4));
    *pArg3 = stbi__pnm_getinteger((stbi__context*)pArg1, (char*)(&bLocal4));
    stbi__pnm_skip_whitespace((stbi__context*)pArg1, (char*)(&bLocal4));
    int nLocal5 = stbi__pnm_getinteger((stbi__context*)pArg1, (char*)(&bLocal4));
    if (nLocal5 > 255)
        return sub_0000000143B98930((void*)"max value > 255");
    else
        return 1;
}
