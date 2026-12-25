// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451EE940;
struct Object_1451EE940
{
    unsigned short n00;                 // 0x00
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};

void sub_0000000143A23550(void*, void*);   // 0x0000000143A23550
void sub_0000000143A23BD0(void*, void*, void*);   // 0x0000000143A23BD0

// 0x00000001451EE940
void sub_00000001451EE940(void* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4, void* pArg5, void* pArg6)
{
    sub_0000000143A23BD0(pArg2, pArg3, (void*)nArg4);
    sub_0000000143A23BD0((short*)pArg2 + (nArg4), pArg5, pArg6);
    Object_1451EE940 tLocal1;
    tLocal1.n00 = 0;
    sub_0000000143A23550((short*)pArg2 + ((nArg4 + (long long)pArg6)), &tLocal1);
}
