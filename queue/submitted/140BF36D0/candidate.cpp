// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BF9F80;

int sub_0000000140BF3D90(void*, void*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
int sub_0000000140BF9F80(Object_140BF9F80*, void*);   // 0x0000000140BF9F80

// 0x0000000140BF36D0
int sub_0000000140BF36D0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = 0;
    int nLocal2 = 0xA783;
    nLocal2 |= nArg6;
    sub_0000000140BF3D90(pArg1, pArg2, nArg3, nArg4, nArg5, nLocal2, (void*)sub_0000000140BF9F80, &nLocal1, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 1023);
    return nLocal1;
}
