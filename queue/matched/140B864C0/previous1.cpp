// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B864C0;
struct Object_140B864C0
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};

void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
void sub_0000000140B63180(unsigned char, void*, int, int);   // 0x0000000140B63180
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140B864C0
void sub_0000000140B864C0(unsigned char nArg1, Object_140B864C0* pArg2, int nArg3, int nArg4)
{
    if ((int)(long long)sub_0000000140490FC0(&pArg2->n1E4, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp", 606))
    {
        sub_0000000140B63180(nArg1, pArg2, nArg3, -1);
        if (nArg4 != 0 && (int)(long long)sub_0000000140490FC0(&pArg2->n1E4, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp", 610))
            sub_0000000140B63180(nArg1, pArg2, 49, -1);
        return;
    }
    sub_0000000140B63180(nArg1, pArg2, nArg3, -1);
    sub_0000000140B63180(nArg1, pArg2, nArg3, -1);
}
