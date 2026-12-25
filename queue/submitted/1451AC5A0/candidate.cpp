// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451AC5A0;
struct Object_1451AC5A0_1;
struct Object_1451AC5A0_1
{
    char _unk0x00[0x18];
};
struct Object_1451AC5A0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_00000001451257F0(void*, void*, void*);   // 0x00000001451257F0
void* sub_00000001451743D0(void*);   // 0x00000001451743D0
void* sub_0000000145183B10(void*, void*);   // 0x0000000145183B10
void* sub_0000000145183B90(void*, void*);   // 0x0000000145183B90

// 0x00000001451AC5A0
void sub_00000001451AC5A0(Object_1451AC5A0* pArg1, void* pArg2, void** pArg3, long long nArg4)
{
    void* pLocal1 = pArg1->p10;
    void* pLocal2 = sub_0000000145183B10(pLocal1, (void*)"<h2>");
    void* pLocal3 = sub_0000000145183B90(pLocal2, pArg2);
    sub_0000000145183B10(pLocal3, (void*)"</h2></br><table><tr>");
    for (long long nLocal4 = 0; (unsigned long long)nLocal4 < nArg4; ++nLocal4)
    {
        Object_1451AC5A0_1 tLocal5;
        Array_14107D940(&tLocal5);
        Buffer tLocal6;
        unsigned char nLocal7;
        sub_00000001403353E0(&tLocal6, (void const*)",", (unsigned long long)sub_0000000140335370(&nLocal7));
        unsigned char nLocal8;
        void* pLocal9 = sub_0000000140335370(&nLocal8);
        void* pLocal10 = pArg3[nLocal4];
        Buffer tLocal11;
        sub_00000001403353E0(&tLocal11, (void const*)pLocal10, (unsigned long long)pLocal9);
        sub_00000001451257F0(&tLocal11, &tLocal5, &tLocal6);
        FreeBuffer(tLocal11);
        FreeBuffer(tLocal6);
        void* pLocal12 = pArg1->p10;
        void* pLocal13 = sub_0000000145183B10(pLocal12, (void*)"<th>");
        void* pLocal14 = sub_00000001451743D0(&tLocal5);
        void* pLocal15 = sub_0000000145183B90(pLocal13, pLocal14);
        sub_0000000145183B10(pLocal15, (void*)"</th>");
        sub_0000000140335530(&tLocal5);
    }
    void* pLocal16 = pArg1->p10;
    sub_0000000145183B10(pLocal16, (void*)"</tr>");
}
