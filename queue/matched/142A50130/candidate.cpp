// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A50130;
struct Object_142A50130_1;
struct Object_142A50130_1
{
    void* _unk0x00[3];
};
struct Object_142A50130
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

extern char g_00000001478F70F0[];   // 0x00000001478F70F0
void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40
void* sub_0000000141126DB0(void*);   // 0x0000000141126DB0
void* sub_0000000142A860B0(void*, void*, void*);   // 0x0000000142A860B0
void* sub_0000000142A8B870(void*, int);   // 0x0000000142A8B870
bool sub_0000000142A92C20(void*, int);   // 0x0000000142A92C20
void* sub_0000000142AAED50(void*);   // 0x0000000142AAED50
void* sub_0000000142AB1A10(void*);   // 0x0000000142AB1A10
void* sub_0000000142AB2400(void*, void*);   // 0x0000000142AB2400
void* sub_0000000142AB7760(void*);   // 0x0000000142AB7760

// 0x0000000142A50130
bool sub_0000000142A50130(void* pArg1, int nArg2)
{
    Object_142A50130* pLocal1 = (Object_142A50130*)sub_0000000142A8B870(pArg1, nArg2);
    void* pLocal2 = sub_0000000142AB7760(g_00000001478F70F0);
    void* pLocal3 = sub_0000000141126DB0(g_00000001478F70F0);
    Object_142A50130_1 tLocal4;
    void* pLocal5 = sub_00000001403BEC40(&tLocal4, pLocal3, pLocal2);
    void* pLocal6 = sub_0000000142AB1A10(&pLocal1->n08);
    void* pLocal7 = sub_0000000142AAED50(&pLocal1->n08);
    void* pLocal8 = sub_0000000142A860B0(pLocal7, pLocal6, pLocal5);
    if (pLocal8 != sub_0000000142AB1A10(&pLocal1->n08))
    {
        void* pLocal9 = &pLocal1->n08;
        sub_0000000142AB2400(pLocal9, pLocal8);
    }
    int nLocal10 = pLocal1->n00 - 1;
    pLocal1->n00 = nLocal10;
    if (nLocal10 <= 0)
        return sub_0000000142A92C20(pArg1, nArg2);
}
