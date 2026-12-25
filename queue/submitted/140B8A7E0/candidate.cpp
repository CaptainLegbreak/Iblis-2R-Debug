// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B64240_1;
struct Object_140B66190_1;
struct Object_140B8A990;
struct Owner_1402BC040;
struct Object_140B66190_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};

void sub_0000000140B64240(unsigned char, Object_140B64240_1*, int, int);   // 0x0000000140B64240
void sub_0000000140B66190(unsigned char, Object_140B66190_1*);   // 0x0000000140B66190
void sub_0000000140B662A0(unsigned char, void*);   // 0x0000000140B662A0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140B8A8F0(unsigned char, void*);   // 0x0000000140B8A8F0
int sub_0000000140B8A990(unsigned char, Object_140B8A990*);   // 0x0000000140B8A990
void sub_0000000140B8AE00(unsigned char, Owner_1402BC040*);   // 0x0000000140B8AE00

// 0x0000000140B8A7E0
void sub_0000000140B8A7E0(unsigned char nArg1, Object_140B66190_1* pArg2)
{
    if (pArg2->n1F8 == 108)
        sub_0000000140B66190(nArg1, pArg2);
    else
    {
        sub_0000000140B66190(nArg1, pArg2);
        sub_0000000140B662A0(nArg1, pArg2);
    }
    switch (pArg2->n1F8)
    {
    case 104:
    case 105:
    case 106:
        sub_0000000140B8A8F0(nArg1, pArg2);
        sub_0000000140B64240(nArg1, (Object_140B64240_1*)pArg2, 1, 799);
        sub_0000000140B64240(nArg1, (Object_140B64240_1*)pArg2, 2, 799);
        sub_0000000140B64240(nArg1, (Object_140B64240_1*)pArg2, 3, 799);
        sub_0000000140B8A990(nArg1, (Object_140B8A990*)pArg2);
        break;
    case 108:
        sub_0000000140B8AE00(nArg1, (Owner_1402BC040*)pArg2);
    }
}
