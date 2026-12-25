// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001433DB030(void*, int, int, void*, int, int);   // 0x00000001433DB030
void sub_00000001433DBB70(void*);   // 0x00000001433DBB70
// iblis: differs this caller does not show the class behind the pointer
int Length(void*);   // 0x00000001433DE010

// 0x00000001433DE460
void sub_00000001433DE460(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_00000001433DBB70(pArg1);
    sub_00000001433DB030(pArg1, 0, Length(pArg1), pArg2, nArg3, nArg4);
}
