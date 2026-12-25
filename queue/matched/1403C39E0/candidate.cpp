// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C39E0;
struct Object_1403C39E0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

void* D2HandleStrc(void*, void*);   // 0x00000001403BF390

// 0x00000001403C39E0
void* sub_00000001403C39E0(Object_1403C39E0* pArg1, void* pArg2)
{
    D2HandleStrc(pArg2, (void*)(pArg1->n00 + pArg1->n08));
    return pArg2;
}
