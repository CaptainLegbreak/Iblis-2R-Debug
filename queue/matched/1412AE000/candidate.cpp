// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412AE000;
struct Object_1412AE000_1;
struct Object_1412AE000
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1412AE000_1
{
    void* _unk0x00[34];
};

void sub_00000001411D8FD0(void*, void*, void*, unsigned char);   // 0x00000001411D8FD0
void sub_00000001412BC700(void*, void*);   // 0x00000001412BC700
void sub_00000001413CB940(void*);   // 0x00000001413CB940

// 0x00000001412AE000
void* sub_00000001412AE000(void* pArg1, Object_1412AE000* pArg2)
{
    sub_00000001412BC700(pArg1, pArg2);
    sub_00000001413CB940(pArg1);
    unsigned char nLocal1;
    sub_00000001411D8FD0(pArg1, pArg2->p00, (Object_1412AE000_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
