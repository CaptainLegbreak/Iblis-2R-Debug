// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C97150;
struct Object_143C97150
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403FA920(void*);   // 0x00000001403FA920
void* sub_000000014162A850(void*, void*, void*);   // 0x000000014162A850
void* sub_000000014168F890(void*, void*);   // 0x000000014168F890

// 0x0000000143C97150
void* sub_0000000143C97150(Object_143C97150* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n50)
    {
        Object_143C97150* pLocal1 = pArg1;
        sub_000000014168F890(pArg2, pLocal1);
        return pArg2;
    }
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_00000001403FA920(pArg3);
    sub_000000014162A850(pArg2, pLocal4, pLocal3);
    return pArg2;
}
