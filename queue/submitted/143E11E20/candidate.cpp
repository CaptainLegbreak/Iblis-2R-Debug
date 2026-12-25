// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E11E20;
struct Object_143E11E20
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
};

bool sub_0000000143E125C0(void*, void*);   // 0x0000000143E125C0
void sub_0000000143E12B20(void*, void*);   // 0x0000000143E12B20

// 0x0000000143E11E20
void sub_0000000143E11E20(Object_143E11E20* pArg1, void* pArg2)
{
    if (sub_0000000143E125C0(&pArg1->nB0, 0))
    {
        void* pLocal1 = &pArg1->nB0;
        sub_0000000143E12B20(pLocal1, pArg2);
    }
}
