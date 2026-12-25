// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413A13D0;
struct Object_1413A13D0_1;
struct Object_1413A13D0_2;
struct Object_1413A13D0_2
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_1413A13D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
};
struct Object_1413A13D0
{
    Object_1413A13D0_1** p00;               // 0x00
    unsigned char* p08;                     // 0x08
    long long* p10;                         // 0x10
};

void* sub_0000000141384730(void*);   // 0x0000000141384730

// 0x00000001413A13D0
void sub_00000001413A13D0(Object_1413A13D0* pArg1)
{
    if ((*pArg1->p00)->n0C != 0)
    {
        *pArg1->p08 = 1;
        return;
    }
    long long nLocal1 = (long long)(&((Object_1413A13D0_2*)sub_0000000141384730(&(*pArg1->p00)->n00))->nD0);
    long long nLocal2 = (unsigned long long)(*pArg1->p00)->n08 * 288;
    *pArg1->p10 = nLocal1 + nLocal2;
    *pArg1->p08 = 1;
}
