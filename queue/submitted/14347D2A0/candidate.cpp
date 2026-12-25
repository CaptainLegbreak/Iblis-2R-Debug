// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347D2A0;
struct Object_14347D2A0
{
    void* _unk0x00[3];
};

int Length(void*);   // 0x00000001433DE010
char sub_000000014347CC40(int);   // 0x000000014347CC40
void sub_000000014347DF60(void*, void*, void*, void*, void*);   // 0x000000014347DF60
void* sub_00000001434814E0(void*, int);   // 0x00000001434814E0
int sub_0000000143481710(void*);   // 0x0000000143481710
int sub_0000000143486270(void*, void*, char);   // 0x0000000143486270
void sub_00000001434AE760(void*);   // 0x00000001434AE760

// 0x000000014347D2A0
void* sub_000000014347D2A0(void* pArg1, void* pArg2, int* pArg3)
{
    Object_14347D2A0 tLocal1;
    sub_00000001434814E0(&tLocal1, 0);
    sub_000000014347DF60(pArg1, pArg2, &tLocal1, nullptr, pArg3);
    if (sub_000000014347CC40(*pArg3))
    {
        void* pLocal2 = pArg1;
        sub_00000001434AE760(&tLocal1);
        return pLocal2;
    }
    int nLocal3 = sub_0000000143481710(&tLocal1);
    sub_0000000143486270(pArg2, &nLocal3, 1);
    if (nLocal3 != Length(pArg2))
        *pArg3 = 1;
    void* pLocal4 = pArg1;
    sub_00000001434AE760(&tLocal1);
    return pLocal4;
}
