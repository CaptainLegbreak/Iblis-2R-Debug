// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short sub_00000001433DDA90(void*, int);   // 0x00000001433DDA90
int Length(void*);   // 0x00000001433DE010
int sub_00000001434AB8A0(void*, void*);   // 0x00000001434AB8A0

// 0x00000001434AB450
bool sub_00000001434AB450(void* pArg1, void* pArg2)
{
    return !sub_00000001434AB8A0(pArg2, pArg1) && (Length(pArg2) == Length(pArg1) || sub_00000001433DDA90(pArg2, Length(pArg1)) == 95) ? true : false;
}
