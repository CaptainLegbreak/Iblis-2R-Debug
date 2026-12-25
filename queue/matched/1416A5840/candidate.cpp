// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416A5840;
struct Object_1416A5840
{
    char _unk0x00[0x88];
    unsigned int n88;                       // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
};

void sub_000000014051D480(void*);   // 0x000000014051D480
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001416A5840
void sub_00000001416A5840(Object_1416A5840* pArg1)
{
    if (pArg1->n8C == 0 && pArg1->n90 && (float)(unsigned int)sub_0000000143701630() > (float)pArg1->n88 + 5e+02f)
    {
        pArg1->n8C = sub_0000000143701630();
        sub_000000014051D480(&pArg1->n98);
    }
}
