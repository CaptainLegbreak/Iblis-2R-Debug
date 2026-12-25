// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145317C40;
struct Object_145317C40_1;
struct Object_145317C40_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_145317C40
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001493CD4A0[];   // 0x00000001493CD4A0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145258630(void*, void*);   // 0x0000000145258630
void* sub_0000000145262210(void*, void*);   // 0x0000000145262210
void* sub_0000000145316850(void*, void*, void*, void*);   // 0x0000000145316850
void* sub_0000000145316A40(void*, void*);   // 0x0000000145316A40
void* sub_0000000145316D60(void*);   // 0x0000000145316D60
void* sub_0000000145319AF0(void*, void*);   // 0x0000000145319AF0
bool sub_0000000145319B80(void*);   // 0x0000000145319B80
void* sub_000000014531A030(void*, void*, void*);   // 0x000000014531A030
void* sub_000000014531A270(void*, void*);   // 0x000000014531A270
void sub_000000014531A420(void*);   // 0x000000014531A420
void* sub_000000014531A660(void*, void*);   // 0x000000014531A660

// 0x0000000145317C40
void* sub_0000000145317C40(Object_145317C40* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000145262210(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000145316A40(&nLocal3, sub_0000000145319AF0(pArg1, &nLocal2));
    sub_000000014531A420(pArg1);
    Object_145317C40_1** pLocal4 = (Object_145317C40_1**)sub_000000014531A270(pArg1, sub_0000000145258630(&nLocal1, pArg2));
    Object_145317C40_1** pLocal5 = (Object_145317C40_1**)sub_000000014531A030(pArg1, pLocal4, pArg2);
    Object_145317C40_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_145317C40_1*)sub_000000014531A660(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)120, pLocal6);
        void* pLocal8 = sub_0000000145316D60(pArg2);
        Object_145317C40_1* pLocal9 = *pLocal4;
        sub_0000000145316850(pLocal7, pLocal9, g_00000001493CD4A0, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000145319B80(pArg1);
    }
    return &pLocal6->n40;
}
