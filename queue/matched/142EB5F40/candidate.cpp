// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct AnimationController;
struct Object_142EB5F40;
struct Object_142EB5F40_1;
struct Object_142EB5F40_2;
struct Object_142EB5F40_2
{
    void* _unk0x00[7];
};
struct Object_142EB5F40_1
{
    void* _unk0x00[8];
};
struct Object_142EB5F40
{
    void* _unk0x00[3];
};
struct AnimationController
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                     // 0x1C8
};

extern char g_0000000147AD8320[];   // 0x0000000147AD8320
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void* sub_0000000141384520(void*);   // 0x0000000141384520
bool sub_000000014144E670(void*);   // 0x000000014144E670
void sub_0000000142EB7890(void*);   // 0x0000000142EB7890
void* sub_0000000142EB7C40(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142EB7C40
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void* sub_0000000142EC2930(void*);   // 0x0000000142EC2930
bool sub_0000000143001D80(void*, int);   // 0x0000000143001D80

// 0x0000000142EB5F40
bool GetBoneTransformAtTime(AnimationController* pArg1, void* pArg2, int nArg3, float fArg4, void* pArg5)
{
    Object_142EB5F40 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147AD8320, 1);
    bool bLocal2 = false;
    void* pLocal3;
    int nLocal4;
    if (sub_000000014144E670(&pArg1->n1C8) && (pLocal3 = sub_0000000141384520(pArg2), (nLocal4 = nArg3, sub_0000000143001D80(pLocal3, nLocal4))))
    {
        void* pLocal5 = sub_0000000142EC2930(sub_0000000142EC2920());
        Object_142EB5F40_1 tLocal6;
        Object_142EB5F40_2 tLocal7;
        tLocal7 = *(Object_142EB5F40_2*)sub_0000000142EB7C40(&tLocal6, pArg2, pArg1, &fArg4, &pLocal5, &nArg3, pArg5, &bLocal2);
        sub_0000000142EB7890(&tLocal7);
    }
    bool bLocal8 = bLocal2;
    EndScope(&tLocal1);
    return bLocal8;
}
