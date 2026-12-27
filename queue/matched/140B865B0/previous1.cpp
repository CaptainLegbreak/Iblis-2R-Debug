// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Owner_1402BC040;
struct Owner_1402BC040
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};

void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0
int sub_0000000140B62EC0(unsigned char, void*, int, int, int, int);   // 0x0000000140B62EC0
// iblis: differs the function keeps 6 parameters
void sub_0000000140B63180(unsigned char, void*, int, int);   // 0x0000000140B63180
void sub_0000000140B864C0(unsigned char, void*, int, int);   // 0x0000000140B864C0

// 0x0000000140B865B0
int sub_0000000140B865B0(unsigned char nArg1, Owner_1402BC040* pArg2)
{
    switch (pArg2->n1F8)
    {
    case 2:
        sub_0000000140B63180(nArg1, pArg2, 46, -1);
        sub_0000000140B864C0(nArg1, pArg2, 47, 0);
        sub_0000000140B62EC0(nArg1, pArg2, 29, -1, 0, 15);
        sub_0000000140B62EC0(nArg1, pArg2, 30, -1, 0, 15);
        break;
    case 3:
        sub_0000000140B864C0(nArg1, pArg2, 48, 1);
        sub_0000000140B62EC0(nArg1, pArg2, 44, -1, 0, 15);
        sub_0000000140B62EC0(nArg1, pArg2, 29, -1, 0, 15);
        sub_0000000140B62EC0(nArg1, pArg2, 30, -1, 0, 15);
        break;
    case 4:
        sub_0000000140B63180(nArg1, pArg2, 160, -1);
        sub_0000000140B63180(nArg1, pArg2, 45, -1);
        sub_0000000140B62EC0(nArg1, pArg2, 162, -1, 0, 15);
        sub_0000000140B864C0(nArg1, pArg2, 47, 1);
        sub_0000000140B864C0(nArg1, pArg2, 42, 0);
        sub_0000000140B62EC0(nArg1, pArg2, 31, -1, 0, 15);
        break;
    case 5:
        sub_0000000140B62EC0(nArg1, pArg2, 161, -1, 0, 15);
        sub_0000000140B62EC0(nArg1, pArg2, 41, -1, 0, 15);
        sub_0000000140B62EC0(nArg1, pArg2, 40, -1, 0, 15);
        sub_0000000140B864C0(nArg1, pArg2, 48, 1);
        sub_0000000140B864C0(nArg1, pArg2, 43, 0);
        sub_0000000140B62EC0(nArg1, pArg2, 29, -1, 0, 15);
        sub_0000000140B62EC0(nArg1, pArg2, 30, -1, 0, 15);
        break;
    case 6:
        sub_0000000140B62EC0(nArg1, pArg2, 163, -1, 0, 15);
        sub_0000000140B62EC0(nArg1, pArg2, 38, -1, 0, 15);
        sub_0000000140B62EC0(nArg1, pArg2, 39, -1, 0, 15);
        sub_0000000140B864C0(nArg1, pArg2, 47, 1);
        sub_0000000140B864C0(nArg1, pArg2, 42, 0);
        sub_0000000140B62EC0(nArg1, pArg2, 29, -1, 0, 15);
        sub_0000000140B62EC0(nArg1, pArg2, 30, -1, 0, 15);
        break;
    case 7:
        sub_0000000140B864C0(nArg1, pArg2, 48, 1);
        sub_0000000140B864C0(nArg1, pArg2, 43, 0);
        sub_0000000140B62EC0(nArg1, pArg2, 31, -1, 0, 15);
        break;
    case 17:
        sub_0000000140B629A0(nArg1, pArg2, 1, 1, 108, -1, false);
        break;
    case 39:
        sub_0000000140B62EC0(nArg1, pArg2, 50, -1, 0, 15);
        sub_0000000140B62EC0(nArg1, pArg2, 46, -1, 0, 15);
        sub_0000000140B62EC0(nArg1, pArg2, 31, -1, 0, 15);
        sub_0000000140B62EC0(nArg1, pArg2, 38, -1, 0, 15);
        sub_0000000140B62EC0(nArg1, pArg2, 39, -1, 0, 15);
        sub_0000000140B62EC0(nArg1, pArg2, 29, -1, 0, 15);
        return sub_0000000140B62EC0(nArg1, pArg2, 30, -1, 0, 15);
    }
}
