// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_00000001433DD9D0(int);   // 0x00000001433DD9D0
// iblis: differs its result is read at the size this caller uses
void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
void* sub_000000014340A1B0(void*, int, void*, void*, int, int, void*, void*);   // 0x000000014340A1B0

// 0x00000001433D8C00
int sub_00000001433D8C00(void* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    int nLocal1 = 0;
    if (sub_00000001433DD9D0(*pArg4))
    {
        int nLocal2 = Length(pArg1);
        void* pLocal3 = sub_00000001433DDCB0(pArg1);
        sub_000000014340A1B0(pArg2, nArg3, &nLocal1, pLocal3, nLocal2, 0xFFFD, nullptr, pArg4);
    }
    return nLocal1;
}
