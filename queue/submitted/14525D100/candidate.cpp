// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14525D100;
struct Object_14525D100_1;
struct Object_14525D100
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};
struct Object_14525D100_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

void* sub_00000001409A1AB0(void*);   // 0x00000001409A1AB0
bool sub_00000001413E3090(void*);   // 0x00000001413E3090
void* sub_0000000142B15890(void*);   // 0x0000000142B15890
void* sub_0000000142B15D60(void*);   // 0x0000000142B15D60

// 0x000000014525D100
int sub_000000014525D100(Object_14525D100* pArg1)
{
    if (sub_00000001413E3090(&pArg1->n118))
    {
        return 0;
    }
    unsigned int nLocal1 = 0;
    void* pLocal2 = &pArg1->n118;
    Object_14525D100_1* pLocal3 = (Object_14525D100_1*)sub_0000000142B15890(pLocal2);
    void* pLocal4 = sub_0000000142B15D60(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_14525D100_1*)(&pLocal3->n04))
    {
        int nLocal5 = pLocal3->n00;
        nLocal1 += nLocal5;
    }
    return nLocal1 / (unsigned int)(int)(long long)sub_00000001409A1AB0(&pArg1->n118);
}
