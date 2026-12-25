// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B66190_1;
struct Owner_1402BC040;
struct Object_140B66190_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};

void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0
void sub_0000000140B63600(unsigned char, void*);   // 0x0000000140B63600
void sub_0000000140B63BC0(void*, int);   // 0x0000000140B63BC0
void sub_0000000140B66190(unsigned char, Object_140B66190_1*);   // 0x0000000140B66190
void sub_0000000140B662A0(unsigned char, void*);   // 0x0000000140B662A0
void sub_0000000140B87900(unsigned char, Owner_1402BC040*);   // 0x0000000140B87900
void sub_0000000140B879F0(unsigned char, Owner_1402BC040*);   // 0x0000000140B879F0
void sub_0000000140B87B70(unsigned char, void*);   // 0x0000000140B87B70
int sub_0000000140B87BE0(unsigned char, void*);   // 0x0000000140B87BE0
void sub_0000000140B87D30(unsigned char, void*);   // 0x0000000140B87D30
void sub_0000000140B87DC0(unsigned char, void*);   // 0x0000000140B87DC0
void sub_0000000140B87E80(unsigned char, void*);   // 0x0000000140B87E80
void sub_0000000140B87ED0(unsigned char, void*);   // 0x0000000140B87ED0
void sub_0000000140B87FA0(unsigned char, void*);   // 0x0000000140B87FA0
void sub_0000000140B88020(unsigned char, void*);   // 0x0000000140B88020
void DRLGOUTDESR_PlaceTombEntriesInCanyon(unsigned char, Owner_1402BC040*);   // 0x0000000140B880F0
void sub_0000000140B881B0(unsigned char, void*);   // 0x0000000140B881B0

// 0x0000000140B87460
void sub_0000000140B87460(unsigned char nArg1, Object_140B66190_1* pArg2)
{
    sub_0000000140B66190(nArg1, pArg2);
    sub_0000000140B662A0(nArg1, pArg2);
    switch (pArg2->n1F8)
    {
    case 41:
        sub_0000000140B87900(nArg1, (Owner_1402BC040*)pArg2);
        sub_0000000140B87B70(nArg1, pArg2);
        sub_0000000140B87BE0(nArg1, pArg2);
        sub_0000000140B63BC0(pArg2, 5);
        sub_0000000140B87D30(nArg1, pArg2);
        break;
    case 42:
        sub_0000000140B879F0(nArg1, (Owner_1402BC040*)pArg2);
        sub_0000000140B87B70(nArg1, pArg2);
        sub_0000000140B87BE0(nArg1, pArg2);
        sub_0000000140B63600(nArg1, pArg2);
        sub_0000000140B63BC0(pArg2, 5);
        sub_0000000140B87DC0(nArg1, pArg2);
        break;
    case 43:
        sub_0000000140B879F0(nArg1, (Owner_1402BC040*)pArg2);
        sub_0000000140B87B70(nArg1, pArg2);
        sub_0000000140B87BE0(nArg1, pArg2);
        sub_0000000140B87E80(nArg1, pArg2);
        sub_0000000140B63600(nArg1, pArg2);
        sub_0000000140B63BC0(pArg2, 5);
        sub_0000000140B87ED0(nArg1, pArg2);
        break;
    case 44:
        sub_0000000140B879F0(nArg1, (Owner_1402BC040*)pArg2);
        sub_0000000140B87B70(nArg1, pArg2);
        sub_0000000140B87BE0(nArg1, pArg2);
        sub_0000000140B87FA0(nArg1, pArg2);
        sub_0000000140B63600(nArg1, pArg2);
        sub_0000000140B63BC0(pArg2, 5);
        sub_0000000140B88020(nArg1, pArg2);
        break;
    case 45:
        sub_0000000140B87BE0(nArg1, pArg2);
        break;
    case 46:
        DRLGOUTDESR_PlaceTombEntriesInCanyon(nArg1, (Owner_1402BC040*)pArg2);
        sub_0000000140B87B70(nArg1, pArg2);
        sub_0000000140B63BC0(pArg2, 5);
        sub_0000000140B881B0(nArg1, pArg2);
        break;
    case 134:
        sub_0000000140B629A0(nArg1, (Owner_1402BC040*)pArg2, 4, 4, 394, -1, false);
        sub_0000000140B87B70(nArg1, pArg2);
        sub_0000000140B881B0(nArg1, pArg2);
        sub_0000000140B63BC0(pArg2, 5);
    }
}
