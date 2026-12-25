// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A12420;
struct Object_141A14B70;
struct Object_141A12420
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void sub_00000001403C2B10(void*);   // 0x00000001403C2B10
bool sub_0000000141A101E0(void*, void*);   // 0x0000000141A101E0
void* sub_0000000141A10D20(void*);   // 0x0000000141A10D20
void* sub_0000000141A13FA0(void*, void*);   // 0x0000000141A13FA0
void sub_0000000141A14460(void*);   // 0x0000000141A14460
void* sub_0000000141A14AB0(void*);   // 0x0000000141A14AB0
int sub_0000000141A14B70(Object_141A14B70*);   // 0x0000000141A14B70

// 0x0000000141A12420
int sub_0000000141A12420(Object_141A12420* pArg1)
{
    int nLocal1 = 0;
    sub_00000001403C2B10(&pArg1->n18);
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_0000000141A14AB0(&pArg1->n00); ++nLocal2)
    {
        Object_141A12420* pLocal3 = pArg1;
        void* pLocal4 = sub_0000000141A13FA0(pLocal3, (void*)nLocal2);
        if (sub_0000000141A101E0(pLocal4, nullptr) && sub_0000000141A14B70((Object_141A14B70*)sub_0000000141A10D20(pLocal4)))
            nLocal1 = 1;
    }
    sub_0000000141A14460(&pArg1->n00);
    return nLocal1;
}
