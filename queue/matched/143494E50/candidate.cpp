// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143494E50;
struct Object_143494E50
{
    void* _unk0x00[3];
};

int Length(void*);   // 0x00000001433DE010
void* sub_00000001434814E0(void*, int);   // 0x00000001434814E0
int sub_0000000143481710(void*);   // 0x0000000143481710
int sub_0000000143486270(void*, void*, char);   // 0x0000000143486270
char sub_0000000143494B60(int);   // 0x0000000143494B60
void sub_0000000143494F50(void*, void*, void*, int, void*, void*);   // 0x0000000143494F50
void sub_00000001434AE760(void*);   // 0x00000001434AE760

// 0x0000000143494E50
void* sub_0000000143494E50(void* pArg1, void* pArg2, int nArg3, void* pArg4, int* pArg5)
{
    Object_143494E50 tLocal1;
    sub_00000001434814E0(&tLocal1, 0);
    sub_0000000143494F50(pArg1, pArg2, &tLocal1, nArg3, pArg4, pArg5);
    if (sub_0000000143494B60(*pArg5))
    {
        void* pLocal2 = pArg1;
        sub_00000001434AE760(&tLocal1);
        return pLocal2;
    }
    int nLocal3 = sub_0000000143481710(&tLocal1);
    if (nArg3 & 1)
        sub_0000000143486270(pArg2, &nLocal3, 1);
    if (nLocal3 != Length(pArg2))
        *pArg5 = 1;
    void* pLocal4 = pArg1;
    sub_00000001434AE760(&tLocal1);
    return pLocal4;
}
