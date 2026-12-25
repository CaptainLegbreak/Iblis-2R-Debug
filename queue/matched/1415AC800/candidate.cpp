// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1415AC800;
struct Object_1415AC800_1;
struct Object_1415AC800_2;
struct Object_1415AC800_3;
struct Object_1415AC800_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1415AC800_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_1415AC800_1
{
    void* _unk0x00[3];
};
struct Object_1415AC800
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001415A7A60();   // 0x00000001415A7A60
bool sub_00000001415AB2E0(void*, void*);   // 0x00000001415AB2E0
void* sub_00000001415AB660(void*);   // 0x00000001415AB660
void* sub_00000001415ADE50(void*, void*);   // 0x00000001415ADE50
void* sub_00000001415AEA00(void*, void*, void*);   // 0x00000001415AEA00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001415AC800
int sub_00000001415AC800(Object_1415AC800_3* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_00000001415A7A60();
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal4));
    Object_1415AC800 tLocal5;
    sub_00000001415AEA00(pLocal2, &tLocal5, &tLocal3);
    Object_1415AC800* pLocal6 = &tLocal5;
    FreeBuffer(tLocal3);
    void* pLocal7 = sub_00000001415A7A60();
    Object_1415AC800_1 tLocal8;
    if (sub_00000001415AB2E0(pLocal6, sub_00000001415ADE50(pLocal7, &tLocal8)))
        nLocal1 = ((Object_1415AC800_2*)sub_00000001415AB660(pLocal6))->n28;
    else
        LogWrite((char const*)"UI", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\include\\D2UI\\TypeDesc.h", 143, (char const*)"Value %s not found for given enum name %s.", pArg2, pArg1->p08);
    return nLocal1;
}
