// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B7FE0_1;
struct Object_141A12D60;
struct Object_141A152B0;
struct Object_141A12D60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void sub_00000001403C2B10(void*);   // 0x00000001403C2B10
void* sub_0000000141A10D20(void*);   // 0x0000000141A10D20
void* sub_0000000141A13D90(void*, void*, void*);   // 0x0000000141A13D90
void* sub_0000000141A13FA0(void*, void*);   // 0x0000000141A13FA0
void* sub_0000000141A144C0(void*, void*, void*);   // 0x0000000141A144C0
void* sub_0000000141A14AB0(void*);   // 0x0000000141A14AB0
void* sub_0000000141A14CF0(void*);   // 0x0000000141A14CF0
int sub_0000000141A152B0(Object_141A152B0*);   // 0x0000000141A152B0

// 0x0000000141A12D60
int sub_0000000141A12D60(Object_141A12D60* pArg1)
{
    sub_00000001403C2B10(&pArg1->n18);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_0000000141A14AB0(&pArg1->n00); ++nLocal1)
    {
        Object_141A12D60* pLocal2 = pArg1;
        sub_0000000141A152B0((Object_141A152B0*)sub_0000000141A10D20(sub_0000000141A13FA0(pLocal2, (void*)nLocal1)));
        Object_141A12D60* pLocal3 = pArg1;
        void* pLocal4 = sub_0000000141A14CF0(sub_0000000141A10D20(sub_0000000141A13FA0(pLocal3, (void*)nLocal1)));
        void* pLocal5 = &pArg1->n18;
        void* pLocal6 = sub_00000001403B7FE0((Object_1403B7FE0_1*)(&pArg1->n18));
        void* pLocal7 = sub_00000001403B7FC0(&pArg1->n18);
        sub_0000000141A144C0(pLocal5, sub_0000000141A13D90(pLocal7, pLocal6, pLocal4), pLocal4);
    }
    return 0;
}
