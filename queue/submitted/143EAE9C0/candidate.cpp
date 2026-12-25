// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EAE9C0;
struct Object_143EAE9C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000143EAAC10(void*);   // 0x0000000143EAAC10

// 0x0000000143EAE9C0
void sub_0000000143EAE9C0(void** pArg1, Object_143EAE9C0* pArg2)
{
    Object_143EAE9C0* pLocal1 = pArg2;
    void* pLocal2 = nullptr;
    if (pLocal1)
        pLocal2 = sub_0000000143EAAC10(&pLocal1->n08);
    if (pLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < 32; ++nLocal3)
        {
            if (pArg1[nLocal3] == pLocal2)
            {
                pArg1[nLocal3] = nullptr;
                break;
            }
        }
    }
}
