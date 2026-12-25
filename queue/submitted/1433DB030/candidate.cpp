// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001433DB0B0(void*, int, int, void*, int, int);   // 0x00000001433DB0B0
void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
void sub_00000001433DE0D0(void*, void*, void*);   // 0x00000001433DE0D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433DB030
void sub_00000001433DB030(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    sub_00000001433DE0D0(pArg4, &nArg5, &nArg6);
    int nLocal1 = nArg6;
    int nLocal2 = nArg5;
    void* pLocal3 = sub_00000001433DDC60(pArg4);
    sub_00000001433DB0B0(pArg1, nArg2, nArg3, pLocal3, nLocal2, nLocal1);
}
