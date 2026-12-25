// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413C8CB0;
struct Object_1413C8CB0_1;
struct Object_1413C8CB0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1413C8CB0_1
{
    void* _unk0x00[34];
};

void sub_00000001411DC180(void*, void*, unsigned char);   // 0x00000001411DC180
void sub_00000001413C8740(void*);   // 0x00000001413C8740

// 0x00000001413C8CB0
void sub_00000001413C8CB0(Object_1413C8CB0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001411DC180(pArg1->p00, (Object_1413C8CB0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001413C8740(pArg1);
}
