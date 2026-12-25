// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E6690;
struct Object_1410E6690
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
};

void* sub_00000001410EE7B0(void*);   // 0x00000001410EE7B0
void* sub_00000001410EE810(void*);   // 0x00000001410EE810
void* sub_00000001410EE8D0(void*);   // 0x00000001410EE8D0
void* sub_00000001410EE970(void*);   // 0x00000001410EE970
void* sub_00000001410F1340(void*);   // 0x00000001410F1340
void sub_00000001410F4940(void*, unsigned char);   // 0x00000001410F4940
void sub_00000001410F5B50(void*, unsigned char);   // 0x00000001410F5B50
void sub_00000001410F7360(void*, unsigned char);   // 0x00000001410F7360
void sub_00000001410F7FA0(void*, unsigned char);   // 0x00000001410F7FA0

// 0x00000001410E6690
void sub_00000001410E6690(Object_1410E6690* pArg1, unsigned char nArg2)
{
    if (*(void**)sub_00000001410EE810(&pArg1->n00) == pArg1->p28)
        sub_00000001410F5B50(pArg1, *(unsigned char*)sub_00000001410F1340(&nArg2));
    if (*(void**)sub_00000001410EE970(&pArg1->n00) == pArg1->p28)
        sub_00000001410F7FA0(pArg1, *(unsigned char*)sub_00000001410F1340(&nArg2));
    if (*(void**)sub_00000001410EE8D0(&pArg1->n00) == pArg1->p28)
        sub_00000001410F7360(pArg1, *(unsigned char*)sub_00000001410F1340(&nArg2));
    if (*(void**)sub_00000001410EE7B0(&pArg1->n00) == pArg1->p28)
        sub_00000001410F4940(pArg1, *(unsigned char*)sub_00000001410F1340(&nArg2));
}
