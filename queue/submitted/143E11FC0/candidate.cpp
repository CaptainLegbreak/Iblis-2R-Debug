// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E11FC0;
struct Object_143E11FC0
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};

bool sub_0000000143E125C0(void*, void*);   // 0x0000000143E125C0
void sub_0000000143E12B20(void*, void*);   // 0x0000000143E12B20

// 0x0000000143E11FC0
void sub_0000000143E11FC0(Object_143E11FC0* pArg1, void* pArg2)
{
    if (sub_0000000143E125C0(&pArg1->n150, 0))
    {
        void* pLocal1 = &pArg1->n150;
        sub_0000000143E12B20(pLocal1, pArg2);
    }
}
