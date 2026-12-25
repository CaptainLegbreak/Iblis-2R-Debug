// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B64240_1;
struct Object_140B66190_1;
struct Object_140B8DB10_1;
struct Object_140B66190_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};

void sub_0000000140B63600(unsigned char, void*);   // 0x0000000140B63600
void sub_0000000140B63BC0(void*, int);   // 0x0000000140B63BC0
void sub_0000000140B64240(unsigned char, Object_140B64240_1*, int, int);   // 0x0000000140B64240
void sub_0000000140B66190(unsigned char, Object_140B66190_1*);   // 0x0000000140B66190
void sub_0000000140B662A0(unsigned char, void*);   // 0x0000000140B662A0
void sub_0000000140B85B80(void*);   // 0x0000000140B85B80
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B85E60(unsigned char, void*);   // 0x0000000140B85E60
void sub_0000000140B861D0(unsigned char, void*);   // 0x0000000140B861D0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140B865B0(unsigned char, void*);   // 0x0000000140B865B0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B8DB10(Object_140B8DB10_1*);   // 0x0000000140B8DB10

// 0x0000000140B84F70
int sub_0000000140B84F70(unsigned char nArg1, Object_140B66190_1* pArg2)
{
    if (pArg2->n1F8 != 2 && pArg2->n1F8 != 3 && pArg2->n1F8 != 17)
        sub_0000000140B85B80(pArg2);
    sub_0000000140B66190(nArg1, pArg2);
    sub_0000000140B662A0(nArg1, pArg2);
    if (pArg2->n1F8 >= 2 && pArg2->n1F8 <= 7)
    {
        sub_0000000140B64240(nArg1, (Object_140B64240_1*)pArg2, 0, 4);
        sub_0000000140B85E60(nArg1, pArg2);
        sub_0000000140B64240(nArg1, (Object_140B64240_1*)pArg2, 1, 4);
        sub_0000000140B64240(nArg1, (Object_140B64240_1*)pArg2, 2, 4);
        sub_0000000140B861D0(nArg1, pArg2);
        sub_0000000140B64240(nArg1, (Object_140B64240_1*)pArg2, 3, 4);
        sub_0000000140B8DB10((Object_140B8DB10_1*)pArg2);
    }
    if (pArg2->n1F8 == 39)
    {
        sub_0000000140B64240(nArg1, (Object_140B64240_1*)pArg2, 0, 4);
        sub_0000000140B64240(nArg1, (Object_140B64240_1*)pArg2, 1, 4);
        sub_0000000140B64240(nArg1, (Object_140B64240_1*)pArg2, 2, 4);
        sub_0000000140B64240(nArg1, (Object_140B64240_1*)pArg2, 3, 4);
    }
    if (pArg2->n1F8 >= 3 && pArg2->n1F8 <= 6)
        sub_0000000140B63600(nArg1, pArg2);
    if (pArg2->n1F8 >= 2 && pArg2->n1F8 <= 7)
        sub_0000000140B63BC0(pArg2, 5);
    return sub_0000000140B865B0(nArg1, pArg2);
}
