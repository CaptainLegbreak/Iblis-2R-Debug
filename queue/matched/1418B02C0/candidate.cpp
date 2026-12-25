// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418B02C0;
struct Object_1418B02C0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000141824C10(void*, int);   // 0x0000000141824C10
int sub_000000014182FC60(void*);   // 0x000000014182FC60

// 0x00000001418B02C0
void sub_00000001418B02C0(Object_1418B02C0* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 < sub_000000014182FC60(&pArg1->n00); ++nLocal1)
    {
        Object_1418B02C0* pLocal2;
        if (*(int*)(pLocal2 = pArg1, sub_0000000141824C10(pLocal2, nLocal1)) == nArg2)
        {
            Object_1418B02C0* pLocal3 = pArg1;
            *(int*)sub_0000000141824C10(pLocal3, nLocal1) = -1;
        }
    }
}
