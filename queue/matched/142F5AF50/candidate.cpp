// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F5AF50;
struct Object_142F5AF50
{
    char _unk0x00[0x2B8];
    unsigned char n2B8;                 // 0x2B8
};

bool sub_00000001419F5090();   // 0x00000001419F5090
void sub_0000000142CF42F0(void*, void*);   // 0x0000000142CF42F0

// 0x0000000142F5AF50
void sub_0000000142F5AF50(Object_142F5AF50* pArg1, void* pArg2)
{
    if (sub_00000001419F5090())
    {
        void* pLocal1 = &pArg1->n2B8;
        sub_0000000142CF42F0(pLocal1, &pArg2);
    }
}
