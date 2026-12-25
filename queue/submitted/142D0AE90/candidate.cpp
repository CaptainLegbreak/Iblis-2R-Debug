// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142D0AE90;
struct Object_142D0AE90
{
    char _unk0x00[0x130];
};
struct Buffer
{
    char _unk0x00[0x18];
};

extern char g_000000014AFCC160[];   // 0x000000014AFCC160
void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(void*, void*, void*, int);   // 0x0000000141985900
bool sub_0000000142D0AC10(void*, void*, void*);   // 0x0000000142D0AC10

// 0x0000000142D0AE90
unsigned char sub_0000000142D0AE90()
{
    void* pLocal1 = (void*)"data/hd/global/FootprintDecals.json";
    Object_142D0AE90 tLocal2;
    sub_00000001403558F0(&tLocal2, pLocal1);
    void* pLocal3 = sub_00000001419855E0();
    Buffer tLocal4;
    sub_0000000141985900(pLocal3, &tLocal4, &tLocal2, 0);
    if (!sub_0000000142D0AC10(&tLocal4, pLocal1, g_000000014AFCC160))
    {
        unsigned char nLocal5 = 0;
        ReleaseBuffer(tLocal4);
        sub_00000001404270D0(&tLocal2);
        return nLocal5;
    }
    unsigned char nLocal6 = 1;
    ReleaseBuffer(tLocal4);
    sub_00000001404270D0(&tLocal2);
    return nLocal6;
}
