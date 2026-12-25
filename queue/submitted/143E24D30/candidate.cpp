// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143E24D30;
struct Object_143E24D30
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014896AF72[];   // 0x000000014896AF72
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
bool sub_0000000143E24A90(void*, void*);   // 0x0000000143E24A90

// 0x0000000143E24D30
bool sub_0000000143E24D30(void* pArg1, void* pArg2, Object_143E24D30* pArg3)
{
    bool bLocal1 = true;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)g_000000014896AF72, (unsigned long long)sub_0000000140335370(&nLocal3));
    if (!sub_0000000143E24A90(pArg1, &tLocal2) || sub_000000014066A300(&tLocal2, pArg2))
    {
        bLocal1 = false;
        pArg3->n00 = 1;
        void* pLocal4 = &pArg3->n08;
        void* pLocal5 = sub_000000014033DC20(pArg2);
        void* pLocal6 = sub_000000014033DC20(&tLocal2);
        sub_00000001404109E0(pLocal4, (void*)"URL request returned incorrect content type: %s Expected: %s", pLocal6, pLocal5);
    }
    bool bLocal7 = bLocal1;
    FreeBuffer(tLocal2);
    return bLocal7;
}
