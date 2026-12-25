// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E11E80;
struct Object_143E11E80
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};

bool sub_0000000143E127D0(void*);   // 0x0000000143E127D0
void sub_0000000143E12A30(void*, void*, void*, void*);   // 0x0000000143E12A30

// 0x0000000143E11E80
void sub_0000000143E11E80(Object_143E11E80* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000143E127D0(&pArg1->nD8))
    {
        void* pLocal1 = &pArg1->nD8;
        sub_0000000143E12A30(pLocal1, pArg2, pArg3, pArg4);
    }
}
