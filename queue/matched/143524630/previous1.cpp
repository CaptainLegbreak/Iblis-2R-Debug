// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527040;
struct Object_1435287D0;

int sub_0000000143522D50(void*);   // 0x0000000143522D50
void sub_0000000143522F30(void*, void*, void*, void*);   // 0x0000000143522F30
void sub_00000001435235B0(void*);   // 0x00000001435235B0
void sub_00000001435235F0(void*);   // 0x00000001435235F0
void sub_0000000143523AF0(Object_1435287D0*, void*, void*);   // 0x0000000143523AF0
void sub_0000000143523CB0(Object_1435287D0*, void*, void*);   // 0x0000000143523CB0
void sub_00000001435240A0(void*, void*, void*, void*, void*);   // 0x00000001435240A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143526A90(void*, void*);   // 0x0000000143526A90
void* sub_0000000143527040(Object_143527040*, int*);   // 0x0000000143527040
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0

// 0x0000000143524630
void sub_0000000143524630(Object_1435287D0* pArg1, void* pArg2, void* pArg3, Object_143527040* pArg4)
{
    int nLocal1 = 0;
    Object_1435287D0* pLocal2 = pArg1;
    void* pLocal3 = sub_0000000143527040(pArg4, &nLocal1);
    void* pLocal4 = sub_0000000143527040(pArg4, &nLocal1);
    void* pLocal5 = sub_0000000143527040(pArg4, &nLocal1);
    Object_1435287D0* pLocal6 = (Object_1435287D0*)sub_0000000143527040(pArg4, &nLocal1);
    void* pLocal7 = sub_0000000143527040(pArg4, &nLocal1);
    sub_0000000143526A90(pLocal4, pArg2);
    sub_0000000143526A90(pLocal5, pArg3);
    sub_00000001435235B0(pLocal2);
    sub_00000001435235F0(pLocal3);
    int nLocal8 = 1;
    while (!sub_0000000143522D50(pLocal5))
    {
        sub_00000001435240A0(pLocal6, pLocal7, pLocal4, pLocal5, pArg4);
        sub_0000000143522F30(pLocal6, pLocal6, pLocal3, pArg4);
        sub_0000000143523CB0(pLocal6, pLocal2, pLocal6);
        sub_0000000143526A90(pLocal2, pLocal3);
        sub_0000000143526A90(pLocal3, pLocal6);
        sub_0000000143526A90(pLocal4, pLocal5);
        sub_0000000143526A90(pLocal5, pLocal7);
        nLocal8 = -nLocal8;
    }
    if (nLocal8 < 0)
        sub_0000000143523AF0(pArg1, pArg3, pArg1);
    sub_00000001435273B0(pArg4, nLocal1);
}
