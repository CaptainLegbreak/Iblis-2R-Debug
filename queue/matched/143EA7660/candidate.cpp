// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143EA7660;
struct Object_143EA7660_1;
struct Object_143EB9620;
struct Object_143EB9620_1;
struct Object_143EA7660_1
{
    char _unk0x00[0x130];
};
struct Object_143EA7660
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    char _unk0x54[0x4];
    long long n58;                          // 0x58
    void* p60;                              // 0x60
    Object_143EB9620_1* p68;                // 0x68
};
struct Buffer
{
    void* _unk0x00[2];
};
struct Object_143EB9620_1
{
    long long n00;                          // 0x00
};

extern char g_000000014B82C050[];   // 0x000000014B82C050
void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void* sub_000000014049A420(void*);   // 0x000000014049A420
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
void* sub_0000000140539030(long long, long long);   // 0x0000000140539030
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(void*, void*, void*, int);   // 0x0000000141985900
void* TileLoadFileData(void*, void*);   // 0x0000000143EA79F0
void* sub_0000000143EB6940(void*);   // 0x0000000143EB6940
void* sub_0000000143EB8F60(void*, unsigned int, void*);   // 0x0000000143EB8F60
void sub_0000000143EB91B0(Object_143EB9620*, Object_143EB9620_1*);   // 0x0000000143EB91B0

// 0x0000000143EA7660
int sub_0000000143EA7660(Object_143EA7660* pArg1, int nArg2)
{
    Object_143EA7660* pLocal1 = pArg1;
    if (pLocal1->p68)
    {
        sub_0000000143EB91B0((Object_143EB9620*)g_000000014B82C050, pLocal1->p68);
        return 1;
    }
    if (pLocal1->n50 == 0)
        return 0;
    void* pLocal2 = sub_00000001419855E0();
    int nLocal3;
    if (nArg2 != 0)
        nLocal3 = 0;
    else
        nLocal3 = 1;
    Object_143EA7660_1 tLocal4;
    sub_00000001403558F0(&tLocal4, pLocal1->p60);
    Buffer tLocal5;
    sub_0000000141985900(pLocal2, &tLocal5, &tLocal4, nLocal3);
    sub_00000001404270D0(&tLocal4);
    if (!sub_00000001405338E0(sub_000000014049A420(&tLocal5)))
    {
        int nLocal6 = 0;
        ReleaseBuffer(tLocal5);
        return nLocal6;
    }
    Object_143EB9620_1* pLocal7 = (Object_143EB9620_1*)sub_0000000143EB8F60(g_000000014B82C050, pLocal1->n4C, pLocal1);
    pLocal1->p68 = pLocal7;
    pLocal1->n58 = pLocal7->n00;
    sub_0000000140539030(pLocal7->n00, pLocal1->n4C);
    TileLoadFileData(&tLocal5, pLocal1);
    sub_0000000143EB6940(pLocal1);
    int nLocal8 = 1;
    ReleaseBuffer(tLocal5);
    return nLocal8;
}
