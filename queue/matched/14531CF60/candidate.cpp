// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140336000;
struct Object_14531CF60;
struct Object_14531CF60
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014035DD10();   // 0x000000014035DD10
void* sub_00000001403620E0(Object_140336000*, long long, void*);   // 0x00000001403620E0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_00000001452667C0(void*);   // 0x00000001452667C0

// 0x000000014531CF60
void* sub_000000014531CF60(Object_14531CF60* pArg1, long long nArg2, void* pArg3)
{
    sub_00000001452667C0(pArg1);
    if (pArg1->p38 == sub_000000014035DD10())
    {
        void* pLocal1 = operator new(40);
        pArg1->p38 = pLocal1 ? InlineString16(pLocal1) : 0;
    }
    void* pLocal2 = pArg1->p38;
    return sub_00000001403620E0((Object_140336000*)pLocal2, nArg2, pArg3);
}
