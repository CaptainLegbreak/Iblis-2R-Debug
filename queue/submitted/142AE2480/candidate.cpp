// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AE2480;
struct Object_142AE2480_1;
struct Object_142AE2480_1
{
    char _unk0x00[0x1D8];
};
struct Object_142AE2480
{
    Object_142AE2480_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000142ACC580(void*, void*, unsigned char);   // 0x0000000142ACC580
void* sub_0000000142ACD040(void*, void*, void*, unsigned char);   // 0x0000000142ACD040
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142AE0140(void*);   // 0x0000000142AE0140

// 0x0000000142AE2480
void sub_0000000142AE2480(Object_142AE2480* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000142ACD040(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000142ACC580(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_0000000142AE0140(pArg1);
}
