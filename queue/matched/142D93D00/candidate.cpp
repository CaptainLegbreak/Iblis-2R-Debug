// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142D93D00;
struct Object_142D93D00_1;
struct Object_142D93D00_2;
struct Object_142D93D00_2
{
    void* _unk0x00[38];
};
struct Object_142D93D00_1
{
    char _unk0x00[0x310];
};
struct Object_142D93D00
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
};
struct Buffer
{
    void* _unk0x00[2];
};

extern void* g_0000000149A64A88[];   // 0x0000000149A64A88
extern int g_000000014B01CA4C;   // 0x000000014B01CA4C
void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014052F340(void*, void*);   // 0x000000014052F340
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
void* sub_00000001413AD9C0(void*);   // 0x00000001413AD9C0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(void*, void*, void*, int);   // 0x0000000141985900
int sub_00000001419B0550(void*, void*, ...);   // 0x00000001419B0550
bool bcIsPowerOf2(int);   // 0x0000000142D88DC0
bool sub_0000000142D942D0();   // 0x0000000142D942D0
bool sub_0000000142D94300(void*);   // 0x0000000142D94300
bool sub_0000000142D94350(void*);   // 0x0000000142D94350
bool sub_0000000142D94480(void*);   // 0x0000000142D94480

// 0x0000000142D93D00
void* sub_0000000142D93D00(void* pArg1, Buffer* pArg2)
{
    if (!sub_0000000142D942D0() || !sub_0000000142D94300(sub_00000001413AD9C0(sub_000000014049A420(pArg2))) || sub_0000000142D94350(sub_00000001413AD9C0(sub_000000014049A420(pArg2))))
    {
        sub_000000014052F340(pArg1, pArg2);
        ReleaseBuffer(*pArg2);
        return pArg1;
    }
    Object_142D93D00* pLocal1 = (Object_142D93D00*)sub_000000014049AB90(sub_000000014049A420(pArg2));
    if (pLocal1 && pLocal1->n08 == pLocal1->n0C && bcIsPowerOf2(pLocal1->n08) && pLocal1->n08 >= 128 && (g_000000014B01CA4C != 3 || !sub_0000000142D94480(sub_00000001413AD9C0(sub_000000014049A420(pArg2)))))
    {
        Object_142D93D00_1 tLocal2;
        sub_00000001419B0550(&tLocal2, g_0000000149A64A88[g_000000014B01CA4C], pLocal1->n08);
        void* pLocal3 = sub_00000001419855E0();
        Object_142D93D00_2 tLocal4;
        sub_00000001403558F0(&tLocal4, &tLocal2);
        Buffer tLocal5;
        sub_0000000141985900(pLocal3, &tLocal5, &tLocal4, 0);
        sub_00000001404270D0(&tLocal4);
        if (sub_00000001405338E0(sub_000000014049A420(&tLocal5)))
        {
            sub_000000014052F340(pArg1, &tLocal5);
            ReleaseBuffer(tLocal5);
            ReleaseBuffer(*pArg2);
            return pArg1;
        }
        ReleaseBuffer(tLocal5);
    }
    sub_000000014052F340(pArg1, pArg2);
    ReleaseBuffer(*pArg2);
    return pArg1;
}
