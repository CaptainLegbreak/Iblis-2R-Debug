// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC81A0;
struct Object_143CC81A0
{
    char _unk0x00[0x2F018];
    unsigned char n2F018;                   // 0x2F018
};

void* sub_0000000143CDC7A0(void*, void*);   // 0x0000000143CDC7A0
void* sub_0000000143CDCA60(void*, void*);   // 0x0000000143CDCA60

// 0x0000000143CC81A0
void* sub_0000000143CC81A0(Object_143CC81A0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n2F018;
    void* pLocal2;
    if (sub_0000000143CDCA60(pLocal1, pArg2) > nullptr)
    {
        void* pLocal3 = &pArg1->n2F018;
        pLocal2 = *(void**)sub_0000000143CDC7A0(pLocal3, pArg2);
    }
    else
        pLocal2 = nullptr;
    return pLocal2;
}
