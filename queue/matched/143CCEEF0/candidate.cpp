// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CCEEF0;
struct Object_143CCEEF0_1;
struct Object_143CCEEF0_1
{
    char _unk0x00[0x60];
};
struct Object_143CCEEF0
{
    char _unk0x00[0x60];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140384050(void*, void*, void*);   // 0x0000000140384050
void sub_0000000140386370(void*);   // 0x0000000140386370
void* sub_00000001403FA920(void*);   // 0x00000001403FA920
void sub_0000000140D0BEB0(void*);   // 0x0000000140D0BEB0
void* sub_0000000143CD5350(void*, void*);   // 0x0000000143CD5350
void sub_0000000143CDE1C0(void*, void*);   // 0x0000000143CDE1C0

// 0x0000000143CCEEF0
void* sub_0000000143CCEEF0(void* pArg1, void* pArg2)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_00000001403FA920(pArg2);
    Object_143CCEEF0 tLocal4;
    sub_0000000140384050(&tLocal4, pLocal3, pLocal2);
    Object_143CCEEF0_1 tLocal5;
    void* pLocal6 = sub_0000000143CD5350(&tLocal5, &tLocal4);
    sub_0000000143CDE1C0(pLocal6, pArg1);
    sub_0000000140D0BEB0(&tLocal5);
    sub_0000000140386370(&tLocal4);
    return pArg1;
}
