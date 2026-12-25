// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D0270;
struct Object_1437D0270
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x10F];
};

void* sub_0000000142F139F0(void*, void*, int);   // 0x0000000142F139F0
void* sub_00000001437D0050(void*, void*, void*);   // 0x00000001437D0050
int sub_00000001437D1330(void*);   // 0x00000001437D1330
void* sub_00000001437D1360(void*, void*);   // 0x00000001437D1360
void* sub_00000001437D1390(void*, void*);   // 0x00000001437D1390

// 0x00000001437D0270
void sub_00000001437D0270(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_1437D0270 tLocal1;
    sub_00000001437D1390(&tLocal1, pArg1);
    if (nArg2 != 0)
    {
        long long nLocal2 = (long long)sub_00000001437D1360(&tLocal1, (void*)"(");
        sub_0000000142F139F0(&tLocal1.an00[nLocal2], (void*)((unsigned long long)(unsigned int)sub_00000001437D1330(&tLocal1) - nLocal2), nArg2);
        sub_00000001437D1360(&tLocal1, (void*)")");
    }
    sub_00000001437D0050(&tLocal1, pArg3, pArg4);
}
