// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141619740;
struct Object_141619740
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403C2E50(void*, void*, void*);   // 0x00000001403C2E50
void sub_00000001408F4B10(void*);   // 0x00000001408F4B10
void sub_0000000141604BF0(void*, void*, unsigned char);   // 0x0000000141604BF0
void sub_00000001416194B0(void*, void*, void*);   // 0x00000001416194B0

// 0x0000000141619740
void sub_0000000141619740(Object_141619740* pArg1, void* pArg2)
{
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    sub_00000001416194B0(pArg1, &nLocal1, &nLocal2);
    ++nLocal1;
    if (nLocal2 >= nLocal1)
    {
        int nLocal3 = nLocal2 - nLocal1 + 1;
        void* pLocal4 = &pArg1->n558;
        sub_00000001403C2E50(pLocal4, (void*)(unsigned long long)nLocal1, (void*)(long long)nLocal3);
        sub_00000001408F4B10(pArg1);
    }
    sub_0000000141604BF0(pArg1, sub_000000014033DC20(pArg2), 0);
    sub_00000001408F4B10(pArg1);
}
