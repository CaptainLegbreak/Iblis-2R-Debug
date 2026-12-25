// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140336000;
struct Object_143DCDC30;
struct Object_143DCDC30
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014035DD10();   // 0x000000014035DD10
void* sub_00000001403620E0(Object_140336000*, long long, void*);   // 0x00000001403620E0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143DCDCF0(void*);   // 0x0000000143DCDCF0

// 0x0000000143DCDC30
void* sub_0000000143DCDC30(Object_143DCDC30* pArg1, long long nArg2, void* pArg3)
{
    sub_0000000143DCDCF0(pArg1);
    if (pArg1->p30 == sub_000000014035DD10())
    {
        void* pLocal1 = operator new(40);
        pArg1->p30 = pLocal1 ? InlineString16(pLocal1) : 0;
    }
    void* pLocal2 = pArg1->p30;
    return sub_00000001403620E0((Object_140336000*)pLocal2, nArg2, pArg3);
}
