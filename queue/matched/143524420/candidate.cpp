// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527040;
struct Object_1435287D0;

void sub_00000001435226E0(void*, void*, void*, void*);   // 0x00000001435226E0
int sub_00000001435228A0(void*);   // 0x00000001435228A0
int sub_00000001435228F0(void*);   // 0x00000001435228F0
int sub_0000000143522950(void*, void*);   // 0x0000000143522950
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143523500(void*, int);   // 0x0000000143523500
void sub_0000000143523A10(Object_1435287D0*, void*, int);   // 0x0000000143523A10
void sub_0000000143523AF0(Object_1435287D0*, void*, void*);   // 0x0000000143523AF0
void sub_0000000143523C00(Object_1435287D0*, void*, int);   // 0x0000000143523C00
void sub_0000000143523CB0(Object_1435287D0*, void*, void*);   // 0x0000000143523CB0
int sub_0000000143523EC0(void*, void*);   // 0x0000000143523EC0
void sub_00000001435240A0(void*, void*, void*, void*, void*);   // 0x00000001435240A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143527040(Object_143527040*, int*);   // 0x0000000143527040
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0

// 0x0000000143524420
void sub_0000000143524420(Object_1435287D0* pArg1, int nArg2, void* pArg3, void* pArg4, Object_143527040* pArg5)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000143527040(pArg5, &nLocal1);
    Object_1435287D0* pLocal3 = (Object_1435287D0*)sub_0000000143527040(pArg5, &nLocal1);
    Object_1435287D0* pLocal4 = (Object_1435287D0*)sub_0000000143527040(pArg5, &nLocal1);
    sub_0000000143523500(pLocal2, nArg2 - 2);
    sub_0000000143523500(pLocal3, nArg2 - 1);
    sub_0000000143523CB0(pLocal3, pLocal3, pLocal2);
    sub_00000001435240A0(pLocal4, pArg1, pArg3, pLocal2, pArg5);
    sub_0000000143523CB0(pArg1, pArg1, pLocal3);
    if (sub_00000001435228A0(pArg1))
        sub_0000000143523C00(pArg1, pArg1, 1);
    sub_0000000143523CB0(pLocal3, pLocal3, pLocal2);
    sub_0000000143523A10(pLocal3, pLocal3, 2);
    for (;;)
    {
        int nLocal5 = 1;
        if (!sub_0000000143522950(pArg1, pArg5))
            nLocal5 = 0;
        if (nLocal5 != 0 && !sub_00000001435228F0(pArg4))
        {
            sub_0000000143523A10(pLocal4, pArg1, 1);
            sub_00000001435226E0(pLocal4, pLocal4, pArg4, pArg5);
            if (!sub_00000001435228F0(pLocal4))
                nLocal5 = 0;
        }
        if (nLocal5 != 0)
            break;
        sub_0000000143523C00(pArg1, pArg1, 2);
        if (sub_0000000143523EC0(pArg1, pLocal3) > 0)
            sub_0000000143523AF0(pArg1, pArg1, pLocal2);
    }
    sub_00000001435273B0(pArg5, nLocal1);
}
