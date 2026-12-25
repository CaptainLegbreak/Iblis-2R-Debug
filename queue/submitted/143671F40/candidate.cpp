// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143671F40;
struct Object_143671F40
{
    char _unk0x00[0x18A];
    unsigned char n18A;                     // 0x18A
};

void sub_0000000143672860(void*);   // 0x0000000143672860
int sub_0000000143677250(void*, unsigned char, void*, int, void*);   // 0x0000000143677250
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143671F40
int sub_0000000143671F40(Object_143671F40* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (pArg1->n18A)
        return 8;
    int nLocal1 = sub_0000000143677250(pArg1, 0, pArg2, nArg3, pArg4);
    if (nLocal1 <= 0)
        sub_0000000143672860(pArg1);
    return nLocal1;
}
