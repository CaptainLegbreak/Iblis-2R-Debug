// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A345E0;
struct Object_142A345E0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140344260(void*, void*);   // 0x0000000140344260
void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
bool sub_00000001437ADEE0(void*, void*);   // 0x00000001437ADEE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A345E0
bool sub_0000000142A345E0(Object_142A345E0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140344260(&pLocal1, pArg2);
    void* pLocal2 = bcFromNanoseconds(sub_0000000140347B20(&pLocal1));
    return sub_00000001437ADEE0(&pArg1->n00, pLocal2);
}
