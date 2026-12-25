// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1419EB760;
struct Object_1419EB760
{
    char _unk0x00[0x4060];
    unsigned char n4060;                    // 0x4060
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001419F2D70(void*, void*);   // 0x00000001419F2D70

// 0x00000001419EB760
void sub_00000001419EB760(Object_1419EB760* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n4060;
    Buffer tLocal2;
    int nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_00000001419F2D70(pLocal1, &tLocal2);
    FreeBuffer(tLocal2);
}
