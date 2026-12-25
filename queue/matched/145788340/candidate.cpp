// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145788340;
struct Object_145788340
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned long long n30;             // 0x30
    unsigned char n38;                  // 0x38
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_00000001457863F0(void*, void*);   // 0x00000001457863F0
void* sub_00000001457864E0(void*, void*);   // 0x00000001457864E0

// 0x0000000145788340
void* sub_0000000145788340(Object_145788340* pArg1, void* pArg2)
{
    void* pLocal2;
    sub_0000000141062730(&pLocal2, &pArg1->n08);
    void* pLocal3 = &pArg1->n38;
    sub_00000001457863F0(sub_00000001457864E0(pLocal3, &pArg1->n30), pArg2);
    void* pLocal4 = (void*)pArg1->n30;
    ++pArg1->n30;
    void* pLocal1 = pLocal4;
    sub_0000000141066960(&pLocal2);
    return pLocal1;
}
