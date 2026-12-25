// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140336000;
struct Object_140B155D0;
struct Object_140B155D0
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};

void* sub_00000001403620E0(Object_140336000*, long long, void*);   // 0x00000001403620E0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B155D0
void sub_0000000140B155D0(Object_140B155D0* pArg1, void* pArg2)
{
    unsigned int nLocal1 = 0;
    memcpy(&nLocal1, &((char*)pArg1->p28)[pArg1->n20], 4);
    pArg1->n20 = (unsigned int)((unsigned long long)pArg1->n20 + 4);
    sub_00000001403620E0((Object_140336000*)pArg2, (long long)(&((char*)pArg1->p28)[pArg1->n20]), (void*)(unsigned long long)nLocal1);
    pArg1->n20 += nLocal1;
}
