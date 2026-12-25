// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC3EB0;
struct Object_143FC3EB0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x130];
    unsigned char n144;                     // 0x144
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_0000000140488E00(int);   // 0x0000000140488E00
void sub_0000000143FC3FA0(void*, void*, int);   // 0x0000000143FC3FA0

// 0x0000000143FC3EB0
bool sub_0000000143FC3EB0(void* pArg1, Object_143FC3EB0* pArg2, unsigned char nArg3)
{
    int nLocal1 = sub_0000000140367E00();
    void* pLocal2 = sub_0000000140488E00(nLocal1);
    void* pLocal3 = sub_000000014039C750(pArg2->n10, 4);
    if (!nArg3 && pLocal3 == pLocal2)
    {
        sub_0000000143FC3FA0(pArg1, pArg2, 1);
        nArg3 = 1;
    }
    else if (sub_0000000140336790())
    {
        if (pArg2->n144)
        {
            if (!nArg3)
            {
                sub_0000000143FC3FA0(pArg1, pArg2, 1);
                nArg3 = 1;
            }
            else
                sub_0000000143FC3FA0(pArg1, pArg2, 2);
        }
        else
            sub_0000000143FC3FA0(pArg1, pArg2, 2);
    }
    return *(bool*)&nArg3;
}
