// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EC9780;
struct Object_143EC9780
{
    char _unk0x00[0x71];
    unsigned char n71;                      // 0x71
    char _unk0x72[0x6];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x57];
    unsigned char nD0;                      // 0xD0
};

void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
bool sub_0000000143EC8830(void*);   // 0x0000000143EC8830
int sub_0000000143EC88B0(void*);   // 0x0000000143EC88B0
void* sub_0000000143ECAFC0(void*);   // 0x0000000143ECAFC0

// 0x0000000143EC9780
int sub_0000000143EC9780(Object_143EC9780* pArg1)
{
    if (!pArg1->n71)
        return 0;
    int nLocal1;
    if (sub_0000000143EC8830(sub_0000000143ECAFC0(&pArg1->nD0)))
        nLocal1 = sub_0000000143EC88B0(sub_0000000143ECAFC0(&pArg1->nD0));
    else
    {
        void* pLocal2;
        sub_00000001403EF270(&pLocal2);
        void* pLocal3;
        sub_00000001404ED0E0(&pLocal3, &pLocal2, &pArg1->n78);
        void* pLocal4;
        nLocal1 = (int)sub_0000000140347B40(sub_0000000140381240(&pLocal4, &pLocal3));
    }
    return nLocal1;
}
