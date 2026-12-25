// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140336000;
struct Object_14515DF00;
struct Object_14515DF00
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014035DD10();   // 0x000000014035DD10
void* sub_00000001403620E0(Object_140336000*, long long, void*);   // 0x00000001403620E0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_000000014515D8D0(void*);   // 0x000000014515D8D0

// 0x000000014515DF00
void* sub_000000014515DF00(Object_14515DF00* pArg1, long long nArg2, void* pArg3)
{
    sub_000000014515D8D0(pArg1);
    if (pArg1->p40 == sub_000000014035DD10())
    {
        void* pLocal1 = operator new(40);
        pArg1->p40 = pLocal1 ? InlineString16(pLocal1) : 0;
    }
    void* pLocal2 = pArg1->p40;
    return sub_00000001403620E0((Object_140336000*)pLocal2, nArg2, pArg3);
}
