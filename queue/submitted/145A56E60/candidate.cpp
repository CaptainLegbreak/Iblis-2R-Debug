// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A56E60;
struct Object_145A56E60_1;
struct Object_145A56E60_1
{
    Object_145A56E60* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
};
struct Object_145A56E60
{
    char _unk0x00[0x8];
    void*** p08;                            // 0x08
};

void* sub_00000001452A33C0(void*, void*);   // 0x00000001452A33C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145A56E60
void* sub_0000000145A56E60(Object_145A56E60_1* pArg1)
{
    Object_145A56E60* pLocal1 = pArg1->p00;
    long long nLocal2 = (long long)sub_00000001452A33C0(pLocal1, (void*)pArg1->n08);
    long long nLocal3 = pArg1->n08 % 2;
    return &pArg1->p00->p08[nLocal2][nLocal3];
}
