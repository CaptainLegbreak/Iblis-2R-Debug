// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140878910;
struct Object_140878910
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

int sub_0000000140876080(void*);   // 0x0000000140876080
bool sub_0000000140876B30(void*, void*);   // 0x0000000140876B30
void* sub_0000000140878280(void*);   // 0x0000000140878280

// 0x0000000140878910
int sub_0000000140878910(Object_140878910* pArg1)
{
    pArg1->n1C = pArg1->n18;
    pArg1->n18 = pArg1->n00;
    if (sub_0000000140876B30(&pArg1->n08, nullptr))
    {
        int nLocal1 = sub_0000000140876080(sub_0000000140878280(&pArg1->n08));
        int nLocal2 = pArg1->n18;
        pArg1->n18 = nLocal2 + nLocal1;
    }
    return pArg1->n18;
}
