// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001433D9300(void*, int, int, unsigned int);   // 0x00000001433D9300
void sub_00000001433DBB70(void*);   // 0x00000001433DBB70
// iblis: differs this caller does not show the class behind the pointer
int Length(void*);   // 0x00000001433DE010

// 0x0000000143417240
void sub_0000000143417240(void* pArg1, int nArg2)
{
    sub_00000001433DBB70(pArg1);
    sub_00000001433D9300(pArg1, 0, Length(pArg1), nArg2);
}
