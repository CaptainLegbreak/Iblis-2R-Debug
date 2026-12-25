// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448263A0;
struct Object_1448263A0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140C728F0(void*);   // 0x0000000140C728F0
void sub_0000000144825330(void*, void*, void*, void*);   // 0x0000000144825330
void* sub_0000000144829B90(void*);   // 0x0000000144829B90

// 0x00000001448263A0
void* sub_00000001448263A0(Object_1448263A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140C728F0(pArg5);
    void* pLocal2 = sub_0000000144829B90(pArg4);
    void* pLocal3 = sub_0000000140472AD0(pArg3);
    sub_0000000144825330(pArg1, pLocal3, pLocal2, pLocal1);
    void* pLocal4 = &pArg1->n38;
    sub_0000000140335390(pLocal4, sub_00000001403352B0(pArg2));
    return pArg1;
}
