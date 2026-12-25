// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A36420;
struct Object_140A36420
{
    char _unk0x00[0x10];
};

void sub_0000000140A3A040(void*, int, int, unsigned int);   // 0x0000000140A3A040
void sub_0000000140A3B030(void*, void*, int);   // 0x0000000140A3B030
void sub_0000000140A3B180(void*, int, int, int, int);   // 0x0000000140A3B180

// 0x0000000140A36420
void sub_0000000140A36420(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg4 == 1 && nArg5 == 1)
    {
        sub_0000000140A3A040(pArg1, nArg2, nArg3, nArg6);
        return;
    }
    Object_140A36420 tLocal1;
    sub_0000000140A3B180(&tLocal1, nArg2, nArg3, nArg4, nArg5);
    sub_0000000140A3B030(pArg1, &tLocal1, nArg6);
}
