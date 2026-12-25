// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403977E0;

int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void* sub_000000014091D2B0(void*, void*);   // 0x000000014091D2B0
void* sub_000000014091D570(void*, void*, void*);   // 0x000000014091D570

// 0x0000000140917360
int sub_0000000140917360(Object_1403977E0* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001403977E0(pArg1);
    void* pLocal2 = sub_00000001403963A0(pArg1);
    int* pLocal3 = (int*)sub_000000014091D570(pLocal2, pLocal1, &nArg2);
    if ((void*)pLocal3 != (void*)sub_00000001403977E0(pArg1) && *pLocal3 == nArg2)
        return -1;
    return sub_0000000140340BA0(sub_000000014091D2B0(sub_00000001403963A0(pArg1), pLocal3));
}
