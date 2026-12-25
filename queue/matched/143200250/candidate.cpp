// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_Vector_FT;

int sub_0000000143207E50(FT_Vector_FT*);   // 0x0000000143207E50
void sub_0000000143208110(FT_Vector_FT*);   // 0x0000000143208110

// 0x0000000143200250
int sub_0000000143200250(int nArg1, int nArg2)
{
    if (nArg1 == 0 && nArg2 == 0)
        return 0;
    int nLocal1 = nArg1;
    int nLocal2 = nArg2;
    sub_0000000143207E50((FT_Vector_FT*)(&nLocal1));
    sub_0000000143208110((FT_Vector_FT*)(&nLocal1));
    return nLocal2;
}
