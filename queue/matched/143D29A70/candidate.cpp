// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D29A70;
struct Object_143D42670;
struct Object_143D29A70
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

int sub_0000000143D35C40(void*, void*);   // 0x0000000143D35C40
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
bool sub_0000000143D42670(Object_143D42670*);   // 0x0000000143D42670
void* sub_0000000143D42750(void*);   // 0x0000000143D42750

// 0x0000000143D29A70
int sub_0000000143D29A70(Object_143D29A70* pArg1, void** pArg2, void* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n18;
    if (sub_0000000143D42670((Object_143D42670*)sub_0000000143D42250(pLocal2, pArg3)))
    {
        void* pLocal3 = &pArg1->n18;
        void* pLocal4 = *(void**)sub_0000000143D42750(sub_0000000143D42250(pLocal3, pArg3));
        void* pLocal5 = *pArg2;
        nLocal1 = sub_0000000143D35C40(pLocal5, pLocal4);
    }
    return nLocal1;
}
